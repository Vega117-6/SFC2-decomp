// Unit:      unsorted/fn_0071E990.cpp
// Functions: 0x0071e990 to 0x0071eb90, 10 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   sdk-release (harness/units.json)

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x0071eac0 is not defined in a unit yet.
void fn_0071eac0();

// FUNCTION: STARFLEETOP 0x0071eab0
void fn_0071eab0()
{
	atexit(fn_0071eac0);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x0071eb00 is not defined in a unit yet.
void fn_0071eb00();

// FUNCTION: STARFLEETOP 0x0071eaf0
void fn_0071eaf0()
{
	atexit(fn_0071eb00);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// FUNCTION: STARFLEETOP 0x0071eb60
void fn_0071eb60()
{
	atexit(fn_004bd431);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// FUNCTION: STARFLEETOP 0x0071eb70
void fn_0071eb70()
{
	atexit(fn_004bd431);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// FUNCTION: STARFLEETOP 0x0071eb80
void fn_0071eb80()
{
	atexit(fn_004bd431);
}
