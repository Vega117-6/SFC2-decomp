// Unit:      unsorted/fn_00716950.cpp
// Functions: 0x00716950 to 0x00716a30, 7 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   sdk-release (harness/units.json)

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x007169c0 is not defined in a unit yet.
void fn_007169c0();

// FUNCTION: STARFLEETOP 0x007169b0
void fn_007169b0()
{
	atexit(fn_007169c0);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x00716a00 is not defined in a unit yet.
void fn_00716a00();

// HYPOTHESIS: the constructor call of a global of an unnamed class; the constructor at 0x0074d8ad is out of line.
void __fastcall fn_0074d8ad(void *self);
extern char g_00c7fd98[];

// FUNCTION: STARFLEETOP 0x007169e0
void fn_007169e0()
{
	fn_0074d8ad(g_00c7fd98);
}

// FUNCTION: STARFLEETOP 0x007169f0
void fn_007169f0()
{
	atexit(fn_00716a00);
}
