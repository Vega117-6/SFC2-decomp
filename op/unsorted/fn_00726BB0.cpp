// Unit:      unsorted/fn_00726BB0.cpp
// Functions: 0x00726bb0 to 0x00726ce0, 10 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   sdk-release (harness/units.json)

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x00726bd0 is not defined in a unit yet.
void fn_00726bd0();

// FUNCTION: STARFLEETOP 0x00726bc0
void fn_00726bc0()
{
	atexit(fn_00726bd0);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x00726c10 is not defined in a unit yet.
void fn_00726c10();

// HYPOTHESIS: the constructor call of a global of an unnamed class; the constructor at 0x0074d8ad is out of line.
void __fastcall fn_0074d8ad(void *self);
extern char g_00c7fdcc[];

// FUNCTION: STARFLEETOP 0x00726bf0
void fn_00726bf0()
{
	fn_0074d8ad(g_00c7fdcc);
}

// FUNCTION: STARFLEETOP 0x00726c00
void fn_00726c00()
{
	atexit(fn_00726c10);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x00726c50 is not defined in a unit yet.
void fn_00726c50();

// HYPOTHESIS: the constructor call of a global of an unnamed class; the constructor at 0x0074d41f is out of line.
void __fastcall fn_0074d41f(void *self);
extern char g_00c7fdd1[];

// FUNCTION: STARFLEETOP 0x00726c30
void fn_00726c30()
{
	fn_0074d41f(g_00c7fdd1);
}

// FUNCTION: STARFLEETOP 0x00726c40
void fn_00726c40()
{
	atexit(fn_00726c50);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x00726c90 is not defined in a unit yet.
void fn_00726c90();

extern char g_00c7fdd0[];

// FUNCTION: STARFLEETOP 0x00726c70
void fn_00726c70()
{
	fn_0074d8ad(g_00c7fdd0);
}

// FUNCTION: STARFLEETOP 0x00726c80
void fn_00726c80()
{
	atexit(fn_00726c90);
}
