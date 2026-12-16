// Unit:      unsorted/fn_0070FB20.cpp
// Functions: 0x0070fb20 to 0x0070fb70, 4 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   sdk-release (harness/units.json)

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x0070fb40 is not defined in a unit yet.
void fn_0070fb40();

// FUNCTION: STARFLEETOP 0x0070fb30
void fn_0070fb30()
{
	atexit(fn_0070fb40);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x0070fb80 is not defined in a unit yet.
void fn_0070fb80();

// HYPOTHESIS: the constructor call of a global of an unnamed class; the constructor at 0x0074d8ad is out of line.
void __fastcall fn_0074d8ad(void *self);
extern char g_00c7fcc0[];

// FUNCTION: STARFLEETOP 0x0070fb60
void fn_0070fb60()
{
	fn_0074d8ad(g_00c7fcc0);
}

// FUNCTION: STARFLEETOP 0x0070fb70
void fn_0070fb70()
{
	atexit(fn_0070fb80);
}
