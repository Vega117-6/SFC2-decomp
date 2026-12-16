// Unit:      unsorted/fn_005E0EAA.cpp
// Functions: 0x005e0eaa to 0x005e0f0d (op/UNITS.tsv); original file unknown.

#include <string>

// HYPOTHESIS: a global std::string at 0x00c38cf8; its name is not known.
// FUNCTION: STARFLEETOP 0x005e0eaa
std::string g_00c38cf8 = "MetaViewPortHandlerNameC";

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x005e0ee9 is not defined in a unit yet.
void fn_005e0ee9();

// FUNCTION: STARFLEETOP 0x005e0edd
void fn_005e0edd()
{
	atexit(fn_005e0ee9);
}
