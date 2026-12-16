// Unit:      unsorted/fn_0070E5B0.cpp
// Functions: 0x0070e5b0 to 0x0070e650, 5 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   sdk-release (harness/units.json)

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x0070e5d0 is not defined in a unit yet.
void fn_0070e5d0();

// FUNCTION: STARFLEETOP 0x0070e5c0
void fn_0070e5c0()
{
	atexit(fn_0070e5d0);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x0070e610 is not defined in a unit yet.
void fn_0070e610();

// FUNCTION: STARFLEETOP 0x0070e600
void fn_0070e600()
{
	atexit(fn_0070e610);
}
