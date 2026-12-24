// Unit:      unsorted/fn_00556000.cpp
// Functions: 0x00556552 to 0x0055664e, 8 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   game-release (harness/units.json)

#include "unsorted/tSpecEntry.h"
#include "Common/Database/DatabaseID.h"

// HYPOTHESIS: the owner of this by-value getter is not known (the symbol table takes the name of
// the tID it builds); the body copies a tID held at 0x28. The names are placeholders.
class fn_00556552_owner
{
public:
	nDatabase::tID fn_00556552() const;

	char m_00[0x28];
	nDatabase::tID m_28;
};

// FUNCTION: STARFLEETOP 0x00556552
nDatabase::tID fn_00556552_owner::fn_00556552() const
{
	return m_28;
}

// FUNCTION: STARFLEETOP 0x0055657f
int tSpecEntry::fn_0055657f()
{
	return field_0x38;
}

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_00556583_owner
{
public:
	int fn_00556583();

	char	pad00[0x3c];
	int	m_3c;
};

// FUNCTION: STARFLEETOP 0x00556583
int fn_00556583_owner::fn_00556583()
{
	return m_3c;
}

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_00556587_owner
{
public:
	double fn_00556587();

	char	pad00[0x40];
	double	m_40;
};

// FUNCTION: STARFLEETOP 0x00556587
double fn_00556587_owner::fn_00556587()
{
	return m_40;
}

// FUNCTION: STARFLEETOP 0x0055658b
const nDatabase::tID& tShip::fn_0055658b() const
{
	return field_0x48;
}

#include <vector>
#include "Common/DataStore/DataStoreInput.h"
#include "Common/DataStore/DataStoreOutput.h"
#include "unsorted/fn_005717f7_vector.h"

// MATCH-ONLY: the library vector of floats that the fn_005717f7_vector argument stands for (the
// stream operators below are the ones the linker folded for every vector of four-byte values).
inline std::vector< float >& fn_0055658f_floats( const fn_005717f7_vector& v )
{
	return *(std::vector< float >*)&v;
}

// HYPOTHESIS: the stream output of a vector of four-byte values, under the name its callers declare.
// FUNCTION: STARFLEETOP 0x0055658f
nDataStore::tOutput& fn_0055658f( nDataStore::tOutput& output, const fn_005717f7_vector& v )
{
	const std::vector< float >& values = fn_0055658f_floats( v );
	int32u size = values.size();
	output.Write( (const byte*)&size, sizeof( size ) );

	for( std::vector< float >::const_iterator i = values.begin();
		 i != values.end();
		 i++ )
	{
		output << *i;
	}

	return output;
}

// HYPOTHESIS: the library's vector of four-byte values (an allocator byte, then first, last and end
// of storage), the layout fn_005717f7_vector has; its reserve, which the stream input calls.
class fn_0055664e_vector
{
public:
	void fn_0055664e( unsigned int _N );

	std::allocator< long >	allocator;
	long*	_First;
	long*	_Last;
	long*	_End;
	// MATCH-ONLY: the library's size, capacity and helpers, as the original inlined them.
	unsigned int size() const { return _First == 0 ? 0 : _Last - _First; }
	unsigned int capacity() const { return _First == 0 ? 0 : _End - _First; }
	long* _Allocate( int _N, long* )
		{ if( _N < 0 ) _N = 0; return (long*)operator new( (unsigned int)_N * sizeof( long ) ); }
	void _Destroy( long* _F, long* _L )
		{ typedef long _Ty; for( ; _F != _L; ++_F ) _F->~_Ty(); }
	long* _Ucopy( const long* _F, const long* _L, long* _P )
		{ for( ; _F != _L; ++_P, ++_F ) new( (void*)_P ) long( *_F ); return _P; }
};

// The entry type the symbol table names for the folded push_back of the pointer vectors
// (0x00534e70), and the object type for their erase (0x00425ed6); the specializations are defined
// in unsorted/fn_0053434B.cpp and are only declared here, so that they are called.
class fn_00534461_entry;
#include "Common/Object.h"
template<> void std::vector< fn_00534461_entry* >::push_back( fn_00534461_entry* const& _X );
template<> std::vector< tObject* >::iterator std::vector< tObject* >::erase( iterator _F, iterator _L );

// HYPOTHESIS: the stream input of a vector of four-byte values, under the name its callers declare.
// MATCH-ONLY: the casts name the vector members the symbol table has for the folded copies.
// FUNCTION: STARFLEETOP 0x005565e9
nDataStore::tInput& fn_005565e9( nDataStore::tInput& input, fn_005717f7_vector& v )
{
	std::vector< tObject* >& objects = *(std::vector< tObject* >*)&v;
	objects.erase( objects.begin(), objects.end() );

	int32u size = 0;
	input.Read( (byte*)&size, sizeof( size ) );

	( (fn_0055664e_vector*)&v )->fn_0055664e( size );

	for( int32u i = 0; i < size; i++ )
	{
		float value;
		input >> value;
		( (std::vector< fn_00534461_entry* >*)&v )->push_back( (fn_00534461_entry* const&)value );
	}

	return input;
}

// FUNCTION: STARFLEETOP 0x0055664e
void fn_0055664e_vector::fn_0055664e( unsigned int _N )
{
	if( capacity() < _N )
	{
		long* _S = _Allocate( _N, (long*)0 );
		_Ucopy( _First, _Last, _S );
		_Destroy( _First, _Last );
		allocator.deallocate( _First, _End - _First );
		_End = _S + _N;
		_Last = _S + size();
		_First = _S;
	}
}
