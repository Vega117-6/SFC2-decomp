// Unit:      unsorted/fn_005E0616.cpp
// Functions: 0x005e0616 to 0x005e081b (op/UNITS.tsv); original file unknown.

#include <string>

// HYPOTHESIS: a global std::string at 0x00c38c28; its name is not known.
// FUNCTION: STARFLEETOP 0x005e0616
std::string g_00c38c28 = "MetaViewPortHandlerNameC";

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x005e0655 is not defined in a unit yet.
void fn_005e0655();

// FUNCTION: STARFLEETOP 0x005e0649
void fn_005e0649()
{
	atexit(fn_005e0655);
}
