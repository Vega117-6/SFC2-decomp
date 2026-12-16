// Unit:      unsorted/fn_0071D510.cpp
// Functions: 0x0071d510 to 0x0071d560, 4 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   sdk-release (harness/units.json)

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x0071d530 is not defined in a unit yet.
void fn_0071d530();

// FUNCTION: STARFLEETOP 0x0071d520
void fn_0071d520()
{
	atexit(fn_0071d530);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x0071d570 is not defined in a unit yet.
void fn_0071d570();

// FUNCTION: STARFLEETOP 0x0071d560
void fn_0071d560()
{
	atexit(fn_0071d570);
}
