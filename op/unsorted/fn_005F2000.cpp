// Unit:      unsorted/fn_005F2000.cpp
// Functions: 0x005f21ef to 0x005f22f2, 5 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   game-release (harness/units.json)
#include "Common/Thread/Optex.h"

// MATCH-ONLY: the SDK defines the guard's destructor inline; this unit needs its body to inline it.
inline tOptex::tGuard::~tGuard()
{
	if( fNeedToLeave )
	{
		fOptex->Leave();
	}
}

struct fn_0060810e_entry;

// HYPOTHESIS: a global optex at 0x00c39730 guarding the globals read below; the original's
// names are not known.
extern tOptex g_00c39730;
extern fn_0060810e_entry g_00877f18;
extern long g_00877f98;

// FUNCTION: STARFLEETOP 0x005f21ef
fn_0060810e_entry* fn_005f21ef()
{
	tOptex::tGuard guard( &g_00c39730 );

	return &g_00877f18;
}

// FUNCTION: STARFLEETOP 0x005f220a
int fn_005f220a()
{
	tOptex::tGuard guard( &g_00c39730 );

	return g_00877f98;
}
