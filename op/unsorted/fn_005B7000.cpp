// Unit:      unsorted/fn_005B7000.cpp
// Functions: 0x005b74b8 to 0x005b7c89, 19 in op/UNITS.tsv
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

// HYPOTHESIS: the owner is unknown; the optex at +0x18 guards the access below.
class fn_005b776b_owner
{
public:
	int *fn_005b776b();

	char	pad00[0x18];
	tOptex	m_18;
	char	pad2c[0xa4];
	int	m_d0;
};

// FUNCTION: STARFLEETOP 0x005b776b
int *fn_005b776b_owner::fn_005b776b()
{
	tOptex::tGuard guard( &m_18 );

	return &m_d0;
}

// HYPOTHESIS: the owner is unknown; the optex at +0x18 guards the access below.
class fn_005b778b_owner
{
public:
	void fn_005b778b();

	char	pad00[0x18];
	tOptex	m_18;
};

// FUNCTION: STARFLEETOP 0x005b778b
void fn_005b778b_owner::fn_005b778b()
{
	tOptex::tGuard guard( &m_18 );
}

// HYPOTHESIS: the owner is unknown; the optex at +0x18 guards the access below.
class fn_005b789c_owner
{
public:
	int fn_005b789c();

	char	pad00[0x18];
	tOptex	m_18;
	char	pad2c[0x14];
	int	m_40;
};

// FUNCTION: STARFLEETOP 0x005b789c
int fn_005b789c_owner::fn_005b789c()
{
	tOptex::tGuard guard( &m_18 );

	return m_40;
}

// HYPOTHESIS: the owner is unknown; the optex at +0x18 guards the access below.
class fn_005b78b9_owner
{
public:
	int fn_005b78b9();

	char	pad00[0x18];
	tOptex	m_18;
	char	pad2c[0x18];
	int	m_44;
};

// FUNCTION: STARFLEETOP 0x005b78b9
int fn_005b78b9_owner::fn_005b78b9()
{
	tOptex::tGuard guard( &m_18 );

	return m_44;
}
