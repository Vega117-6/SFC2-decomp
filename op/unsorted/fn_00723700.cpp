// Unit:      unsorted/fn_00723700.cpp
// Functions: 0x00723700 to 0x00723f80, 15 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   sdk-release (harness/units.json)

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x00723c10 is not defined in a unit yet.
void fn_00723c10();

// FUNCTION: STARFLEETOP 0x00723c00
void fn_00723c00()
{
	atexit(fn_00723c10);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x00723c50 is not defined in a unit yet.
void fn_00723c50();

// HYPOTHESIS: the constructor call of a global of an unnamed class; the constructor at 0x0074d8ad is out of line.
void __fastcall fn_0074d8ad(void *self);
extern char g_00c7fdbc[];

// FUNCTION: STARFLEETOP 0x00723c30
void fn_00723c30()
{
	fn_0074d8ad(g_00c7fdbc);
}

// FUNCTION: STARFLEETOP 0x00723c40
void fn_00723c40()
{
	atexit(fn_00723c50);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// FUNCTION: STARFLEETOP 0x00723f50
void fn_00723f50()
{
	atexit(fn_004bd431);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// FUNCTION: STARFLEETOP 0x00723f60
void fn_00723f60()
{
	atexit(fn_004bd431);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// FUNCTION: STARFLEETOP 0x00723f70
void fn_00723f70()
{
	atexit(fn_004bd431);
}
