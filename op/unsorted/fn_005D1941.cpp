// Unit:      unsorted/fn_005D1941.cpp
// Functions: 0x005d1941 to 0x005d1ea0, 10 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   game-release (harness/units.json)

#include "Common/Thread/Optex.h"

inline tOptex::tGuard::~tGuard()
{
	if( fNeedToLeave )
	{
		fOptex->Leave();
	}
}

// HYPOTHESIS: the owner is unknown; the optex at +0x198 guards the access below.
class fn_005d1c4c_owner
{
public:
	void fn_005d1c4c();

	char	pad00[0x198];
	tOptex	m_198;
};

// FUNCTION: STARFLEETOP 0x005d1c4c
void fn_005d1c4c_owner::fn_005d1c4c()
{
	tOptex::tGuard guard( &m_198 );
}

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_005d1c89_owner
{
public:
	int fn_005d1c89(int a1);
	int fn_005d1bbe();
};

// FUNCTION: STARFLEETOP 0x005d1c89
int fn_005d1c89_owner::fn_005d1c89(int a1)
{
	return fn_005d1bbe();
}

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_005d1c99_owner
{
public:
	int fn_005d1c99(int a1);
	int fn_005d1941(int);
};

// FUNCTION: STARFLEETOP 0x005d1c99
int fn_005d1c99_owner::fn_005d1c99(int a1)
{
	return fn_005d1941(a1);
}
