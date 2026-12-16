// Unit:      unsorted/fn_0043583D.cpp
// Functions: 0x0043583d to 0x00435915, 8 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   game-release (harness/units.json)

#include "unsorted/tChannelGroupManagerPart.h"

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x00435899 is not defined in a unit yet.
void fn_00435899();

// FUNCTION: STARFLEETOP 0x0043588d
void fn_0043588d()
{
	atexit(fn_00435899);
}

// HYPOTHESIS: the constructor call of the global at 0x00903b40, a tChannelGroupManagerPart.
extern char g_00903b40[];

// FUNCTION: STARFLEETOP 0x004358c2
void fn_004358c2()
{
	( (tChannelGroupManagerPart*)g_00903b40 )->tChannelGroupManagerPart::tChannelGroupManagerPart();
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004358d8 is not defined in a unit yet.
void fn_004358d8();

// FUNCTION: STARFLEETOP 0x004358cc
void fn_004358cc()
{
	atexit(fn_004358d8);
}
