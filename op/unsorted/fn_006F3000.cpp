// Unit:      unsorted/fn_006F3000.cpp
// Functions: 0x006f3860 to 0x006f3960, 9 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   sdk-release (harness/units.json)

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x006f38d0 is not defined in a unit yet.
void fn_006f38d0();

// FUNCTION: STARFLEETOP 0x006f38c0
void fn_006f38c0()
{
	atexit(fn_006f38d0);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x006f3910 is not defined in a unit yet.
void fn_006f3910();

// HYPOTHESIS: the constructor call of a global of an unnamed class; the constructor at 0x0074d8ad is out of line.
void __fastcall fn_0074d8ad(void *self);
extern char g_00c7f780[];

// FUNCTION: STARFLEETOP 0x006f38f0
void fn_006f38f0()
{
	fn_0074d8ad(g_00c7f780);
}

// FUNCTION: STARFLEETOP 0x006f3900
void fn_006f3900()
{
	atexit(fn_006f3910);
}
