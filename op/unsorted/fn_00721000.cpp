// Unit:      unsorted/fn_00721000.cpp
// Functions: 0x00721040 to 0x00721ef0, 22 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   sdk-release (harness/units.json)

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x00721160 is not defined in a unit yet.
void fn_00721160();

// FUNCTION: STARFLEETOP 0x00721150
void fn_00721150()
{
	atexit(fn_00721160);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x007211a0 is not defined in a unit yet.
void fn_007211a0();

// HYPOTHESIS: the constructor call of a global of an unnamed class; the constructor at 0x0074d8ad is out of line.
void __fastcall fn_0074d8ad(void *self);
extern char g_00c7fdb8[];

// FUNCTION: STARFLEETOP 0x00721180
void fn_00721180()
{
	fn_0074d8ad(g_00c7fdb8);
}

// FUNCTION: STARFLEETOP 0x00721190
void fn_00721190()
{
	atexit(fn_007211a0);
}
