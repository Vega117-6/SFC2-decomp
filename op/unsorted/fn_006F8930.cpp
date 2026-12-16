// Unit:      unsorted/fn_006F8930.cpp
// Functions: 0x006f8930 to 0x006f8ae0, 10 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   sdk-release (harness/units.json)

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// FUNCTION: STARFLEETOP 0x006f8a50
void fn_006f8a50()
{
	atexit(fn_004bd431);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// FUNCTION: STARFLEETOP 0x006f8a60
void fn_006f8a60()
{
	atexit(fn_004bd431);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// FUNCTION: STARFLEETOP 0x006f8a70
void fn_006f8a70()
{
	atexit(fn_004bd431);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x006f8ab0 is not defined in a unit yet.
void fn_006f8ab0();

// HYPOTHESIS: the constructor call of a global of an unnamed class; the constructor at 0x0074d41f is out of line.
void __fastcall fn_0074d41f(void *self);
extern char g_00c7f87d[];

// FUNCTION: STARFLEETOP 0x006f8a90
void fn_006f8a90()
{
	fn_0074d41f(g_00c7f87d);
}

// FUNCTION: STARFLEETOP 0x006f8aa0
void fn_006f8aa0()
{
	atexit(fn_006f8ab0);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x006f8af0 is not defined in a unit yet.
void fn_006f8af0();

// HYPOTHESIS: the constructor call of a global of an unnamed class; the constructor at 0x0074d8ad is out of line.
void __fastcall fn_0074d8ad(void *self);
extern char g_00c7f87c[];

// FUNCTION: STARFLEETOP 0x006f8ad0
void fn_006f8ad0()
{
	fn_0074d8ad(g_00c7f87c);
}

// FUNCTION: STARFLEETOP 0x006f8ae0
void fn_006f8ae0()
{
	atexit(fn_006f8af0);
}
