// Unit:      unsorted/fn_0071B690.cpp
// Functions: 0x0071b690 to 0x0071bef0, 11 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   sdk-release (harness/units.json)

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x0071b6b0 is not defined in a unit yet.
void fn_0071b6b0();

// FUNCTION: STARFLEETOP 0x0071b6a0
void fn_0071b6a0()
{
	atexit(fn_0071b6b0);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x0071b6f0 is not defined in a unit yet.
void fn_0071b6f0();

// FUNCTION: STARFLEETOP 0x0071b6e0
void fn_0071b6e0()
{
	atexit(fn_0071b6f0);
}
