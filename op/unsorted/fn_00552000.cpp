// Unit:      unsorted/fn_00552000.cpp
// Functions: 0x00552153 to 0x005529d7, 16 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   game-release (harness/units.json)

#include "unsorted/tAICharacterParameters.h"
#include <vector>
#include <new>

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_005523cb_owner
{
public:
	int fn_005523cb(int a1, int a2);
	int fn_0055264f(int, int);
	int fn_005523ef(int, int, int);

	char	pad00[0x4];
	int	m_4;
	int	m_8;
};

// FUNCTION: STARFLEETOP 0x005523cb
int fn_005523cb_owner::fn_005523cb(int a1, int a2)
{
	fn_0055264f(m_4, m_8);
	return fn_005523ef(m_4, a1, a2);
}

// The game's out-of-line copy of the library's inline _Construct (<xmemory>) for
// tAICharacterParameters, which calls its copy constructor.
// MATCH-ONLY: written as a specialization so the copy's body sits in this unit.
namespace std
{
// FUNCTION: STARFLEETOP 0x00552793
template<> inline void _Construct( tAICharacterParameters* _P, const tAICharacterParameters& _V )
{
	new ((void*)_P) tAICharacterParameters(_V);
}
};

// MATCH-ONLY: exists only to make this unit emit the copy of _Construct it claims (0x00552793);
// not a function of the original.
#pragma inline_depth( 0 )
void fn_emit_00552000( tAICharacterParameters *p )
{
	std::_Construct( p, *p );
}
#pragma inline_depth()

// FUNCTION: STARFLEETOP 0x00552861
tAICharacterParameters::tAICharacterParameters( const tAICharacterParameters & other )
	: tStreamable( other ), field_0xc( other.field_0xc ), field_0x10( other.field_0x10 ), field_0x24( other.field_0x24 ), field_0x28( other.field_0x28 ), field_0x2c( other.field_0x2c ), field_0x50( other.field_0x50 ), field_0x54( other.field_0x54 ), field_0x58( other.field_0x58 ), field_0x59( other.field_0x59 )
{
}

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_005529c6_owner
{
public:
	int fn_005529c6(int a1);
	int fn_005529d7(int, int, int);

	char	pad00[0x8];
	int	m_8;
};

// FUNCTION: STARFLEETOP 0x005529c6
int fn_005529c6_owner::fn_005529c6(int a1)
{
	return fn_005529d7(m_8, 1, a1);
}
