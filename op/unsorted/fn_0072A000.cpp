// Unit:      unsorted/fn_0072A000.cpp
// Functions: 0x0072a330 to 0x0072ae00, 17 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   sdk-release (harness/units.json)

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x0072a380 is not defined in a unit yet.
void fn_0072a380();

// FUNCTION: STARFLEETOP 0x0072a370
void fn_0072a370()
{
	atexit(fn_0072a380);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x0072a3c0 is not defined in a unit yet.
void fn_0072a3c0();

// HYPOTHESIS: the constructor call of a global of an unnamed class; the constructor at 0x0074d8ad is out of line.
void __fastcall fn_0074d8ad(void *self);
extern char g_00c7fde0[];

// FUNCTION: STARFLEETOP 0x0072a3a0
void fn_0072a3a0()
{
	fn_0074d8ad(g_00c7fde0);
}

// FUNCTION: STARFLEETOP 0x0072a3b0
void fn_0072a3b0()
{
	atexit(fn_0072a3c0);
}
