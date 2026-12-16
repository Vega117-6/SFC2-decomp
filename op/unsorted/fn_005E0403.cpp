// Unit:      unsorted/fn_005E0403.cpp
// Functions: 0x005e0403 to 0x005e0466 (op/UNITS.tsv); original file unknown.

#include <string>

// HYPOTHESIS: a global std::string at 0x00c38c18; its name is not known.
// FUNCTION: STARFLEETOP 0x005e0403
std::string g_00c38c18 = "MetaViewPortHandlerNameC";

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x005e0442 is not defined in a unit yet.
void fn_005e0442();

// FUNCTION: STARFLEETOP 0x005e0436
void fn_005e0436()
{
	atexit(fn_005e0442);
}
