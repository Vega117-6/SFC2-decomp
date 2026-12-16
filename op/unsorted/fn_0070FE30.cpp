// Unit:      unsorted/fn_0070FE30.cpp
// Functions: 0x0070fe30 to 0x0070fee0, 7 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   sdk-release (harness/units.json)

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x0070fe50 is not defined in a unit yet.
void fn_0070fe50();

// FUNCTION: STARFLEETOP 0x0070fe40
void fn_0070fe40()
{
	atexit(fn_0070fe50);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x0070fe90 is not defined in a unit yet.
void fn_0070fe90();

// FUNCTION: STARFLEETOP 0x0070fe80
void fn_0070fe80()
{
	atexit(fn_0070fe90);
}
