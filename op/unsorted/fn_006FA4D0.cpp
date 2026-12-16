// Unit:      unsorted/fn_006FA4D0.cpp
// Functions: 0x006fa4d0 to 0x006fa520, 4 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   sdk-release (harness/units.json)

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x006fa4f0 is not defined in a unit yet.
void fn_006fa4f0();

// FUNCTION: STARFLEETOP 0x006fa4e0
void fn_006fa4e0()
{
	atexit(fn_006fa4f0);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x006fa530 is not defined in a unit yet.
void fn_006fa530();

// FUNCTION: STARFLEETOP 0x006fa520
void fn_006fa520()
{
	atexit(fn_006fa530);
}
