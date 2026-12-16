// Unit:      unsorted/fn_0070A000.cpp
// Functions: 0x0070a9c0 to 0x0070ac70, 11 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   sdk-release (harness/units.json)

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// FUNCTION: STARFLEETOP 0x0070abf0
void fn_0070abf0()
{
	atexit(fn_004bd431);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// FUNCTION: STARFLEETOP 0x0070ac00
void fn_0070ac00()
{
	atexit(fn_004bd431);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x0070ac40 is not defined in a unit yet.
void fn_0070ac40();

// HYPOTHESIS: the constructor call of a global of an unnamed class; the constructor at 0x0074d41f is out of line.
void __fastcall fn_0074d41f(void *self);
extern char g_00c7fc9d[];

// FUNCTION: STARFLEETOP 0x0070ac20
void fn_0070ac20()
{
	fn_0074d41f(g_00c7fc9d);
}

// FUNCTION: STARFLEETOP 0x0070ac30
void fn_0070ac30()
{
	atexit(fn_0070ac40);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x0070ac80 is not defined in a unit yet.
void fn_0070ac80();

// HYPOTHESIS: the constructor call of a global of an unnamed class; the constructor at 0x0074d8ad is out of line.
void __fastcall fn_0074d8ad(void *self);
extern char g_00c7fc9c[];

// FUNCTION: STARFLEETOP 0x0070ac60
void fn_0070ac60()
{
	fn_0074d8ad(g_00c7fc9c);
}

// FUNCTION: STARFLEETOP 0x0070ac70
void fn_0070ac70()
{
	atexit(fn_0070ac80);
}
