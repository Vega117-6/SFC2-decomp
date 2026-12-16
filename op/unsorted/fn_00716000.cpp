// Unit:      unsorted/fn_00716000.cpp
// Functions: 0x00716040 to 0x007161e0, 5 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   sdk-release (harness/units.json)

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x007161b0 is not defined in a unit yet.
void fn_007161b0();

// FUNCTION: STARFLEETOP 0x007161a0
void fn_007161a0()
{
	atexit(fn_007161b0);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x007161f0 is not defined in a unit yet.
void fn_007161f0();

// HYPOTHESIS: the constructor call of a global of an unnamed class; the constructor at 0x0074d8ad is out of line.
void __fastcall fn_0074d8ad(void *self);
extern char g_00c7fd94[];

// FUNCTION: STARFLEETOP 0x007161d0
void fn_007161d0()
{
	fn_0074d8ad(g_00c7fd94);
}

// FUNCTION: STARFLEETOP 0x007161e0
void fn_007161e0()
{
	atexit(fn_007161f0);
}
