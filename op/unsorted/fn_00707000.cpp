// Unit:      unsorted/fn_00707000.cpp
// Functions: 0x00707230 to 0x00707e60, 21 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   sdk-release (harness/units.json)

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x00707e30 is not defined in a unit yet.
void fn_00707e30();

// FUNCTION: STARFLEETOP 0x00707e20
void fn_00707e20()
{
	atexit(fn_00707e30);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x00707e70 is not defined in a unit yet.
void fn_00707e70();

// FUNCTION: STARFLEETOP 0x00707e60
void fn_00707e60()
{
	atexit(fn_00707e70);
}
