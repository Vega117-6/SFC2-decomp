// Unit:      unsorted/fn_0071E600.cpp
// Functions: 0x0071e600 to 0x0071e890, 8 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   sdk-release (harness/units.json)

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x0071e7d0 is not defined in a unit yet.
void fn_0071e7d0();

// FUNCTION: STARFLEETOP 0x0071e7c0
void fn_0071e7c0()
{
	atexit(fn_0071e7d0);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x0071e810 is not defined in a unit yet.
void fn_0071e810();

// HYPOTHESIS: the constructor call of a global of an unnamed class; the constructor at 0x0074d8ad is out of line.
void __fastcall fn_0074d8ad(void *self);
extern char g_00c7fdb0[];

// FUNCTION: STARFLEETOP 0x0071e7f0
void fn_0071e7f0()
{
	fn_0074d8ad(g_00c7fdb0);
}

// FUNCTION: STARFLEETOP 0x0071e800
void fn_0071e800()
{
	atexit(fn_0071e810);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// FUNCTION: STARFLEETOP 0x0071e870
void fn_0071e870()
{
	atexit(fn_004bd431);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// FUNCTION: STARFLEETOP 0x0071e880
void fn_0071e880()
{
	atexit(fn_004bd431);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// FUNCTION: STARFLEETOP 0x0071e890
void fn_0071e890()
{
	atexit(fn_004bd431);
}
