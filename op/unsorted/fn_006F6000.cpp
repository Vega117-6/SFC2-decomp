// Unit:      unsorted/fn_006F6000.cpp
// Functions: 0x006f6710 to 0x006f6800, 8 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   sdk-release (harness/units.json)

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x006f67d0 is not defined in a unit yet.
void fn_006f67d0();

// FUNCTION: STARFLEETOP 0x006f67c0
void fn_006f67c0()
{
	atexit(fn_006f67d0);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x006f6810 is not defined in a unit yet.
void fn_006f6810();

// FUNCTION: STARFLEETOP 0x006f6800
void fn_006f6800()
{
	atexit(fn_006f6810);
}
