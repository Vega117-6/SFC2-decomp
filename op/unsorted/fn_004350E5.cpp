// Unit:      unsorted/fn_004350E5.cpp
// Functions: 0x004350e5 to 0x00435132, 4 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   game-release (harness/units.json)

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004350f1 is not defined in a unit yet.
void fn_004350f1();

// FUNCTION: STARFLEETOP 0x004350e5
void fn_004350e5()
{
	atexit(fn_004350f1);
}

#include "Tiger/twCoopThreadPart.h"

// HYPOTHESIS: the constructor call of the game's cooperative thread part; the compiler writes the
// constructor (0x004351e6), which the header does not declare.
extern char g_00903d90[];

// FUNCTION: STARFLEETOP 0x00435112
void fn_00435112()
{
	( (twCoopThreadPart*)g_00903d90 )->twCoopThreadPart::twCoopThreadPart();
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x00435128 is not defined in a unit yet.
void fn_00435128();

// FUNCTION: STARFLEETOP 0x0043511c
void fn_0043511c()
{
	atexit(fn_00435128);
}
