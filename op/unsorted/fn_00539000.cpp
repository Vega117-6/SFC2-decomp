// Unit:      unsorted/fn_00539000.cpp
// Functions: 0x005390a6 to 0x00539189, 8 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   game-release (harness/units.json)

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x005390bc is not defined in a unit yet.
void fn_005390bc();

// FUNCTION: STARFLEETOP 0x005390b0
void fn_005390b0()
{
	atexit(fn_005390bc);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x005390f9 is not defined in a unit yet.
void fn_005390f9();

// FUNCTION: STARFLEETOP 0x005390ed
void fn_005390ed()
{
	atexit(fn_005390f9);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x00539147 is not defined in a unit yet.
void fn_00539147();

// FUNCTION: STARFLEETOP 0x0053913b
void fn_0053913b()
{
	atexit(fn_00539147);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x00539195 is not defined in a unit yet.
void fn_00539195();

// FUNCTION: STARFLEETOP 0x00539189
void fn_00539189()
{
	atexit(fn_00539195);
}
