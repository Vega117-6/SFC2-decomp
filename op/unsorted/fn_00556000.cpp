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
