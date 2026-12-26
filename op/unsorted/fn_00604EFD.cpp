// Unit:      unsorted/fn_00604EFD.cpp
// Functions: 0x00604efd to 0x00604f1d, 3 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   game-release (harness/units.json)

#include <vector>

template<> std::vector< long >& std::vector< long >::operator=( const std::vector< long >& _X );

// HYPOTHESIS: the class is not known; it copies out the vector it keeps at +0x4.
class fn_00604efd_owner
{
public:
	void fn_00604efd( std::vector< long >& result );

	char m_00[0x4];
	std::vector< long > m_vector;
};

// FUNCTION: STARFLEETOP 0x00604efd
void fn_00604efd_owner::fn_00604efd( std::vector< long >& result )
{
	result = m_vector;
}

// HYPOTHESIS: the class is not known; it copies out the vector it keeps at +0x14.
class fn_00604f0d_owner
{
public:
	void fn_00604f0d( std::vector< long >& result );

	char m_00[0x14];
	std::vector< long > m_vector;
};


// MATCH-ONLY: the library's vector assignment for this element type, written out as the
// instance's explicit specialization so that it has source lines here, as in
// unsorted/fn_004CAB61.cpp.
// FUNCTION: STARFLEETOP 0x00604f1d
template<> inline
std::vector< long >& std::vector< long >::operator=( const std::vector< long >& _X )
{
	if( this == &_X )
		;
	else if( _X.size() <= size() )
	{
		iterator _S = std::copy( _X.begin(), _X.end(), _First );
		_Destroy( _S, _Last );
		_Last = _First + _X.size();
	}
	else if( _X.size() <= capacity() )
	{
		const_iterator _S = _X.begin() + size();
		std::copy( _X.begin(), _S, _First );
		_Ucopy( _S, _X.end(), _Last );
		_Last = _First + _X.size();
	}
	else
	{
		_Destroy( _First, _Last );
		allocator.deallocate( _First, _End - _First );
		_First = allocator.allocate( _X.size(), (void*)0 );
		_Last = _Ucopy( _X.begin(), _X.end(), _First );
		_End = _Last;
	}
	return *this;
}

// MATCH-ONLY: never called; it makes the compiler emit the assignment above out of line.
void fn_00604f1d_use( std::vector< long >& a, const std::vector< long >& b )
{
	a = b;
}
