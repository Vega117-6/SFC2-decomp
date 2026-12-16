// Unit:      Common/Stats/Stats.cpp
// Functions: 0x00712710 to 0x00712e70, 16 in op/UNITS.tsv
// Evidence:  assert-path (the original's assertion strings name this file)
// Profile:   sdk-release (harness/units.json)

#include <string>

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x007128c0 is not defined in a unit yet.
void fn_007128c0();

// FUNCTION: STARFLEETOP 0x007128b0
void fn_007128b0()
{
	atexit(fn_007128c0);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x00712a20 is not defined in a unit yet.
void fn_00712a20();

// HYPOTHESIS: the constructor of a global std::string runs on its own in the original, and its destructor and atexit registration are separate functions.
using std::basic_string;
extern char g_00c7fd40[];

// FUNCTION: STARFLEETOP 0x00712930
void fn_00712930()
{
	( (std::string*)g_00c7fd40 )->basic_string<char, std::char_traits<char>, std::allocator<char> >::basic_string( ".info" );
}

// FUNCTION: STARFLEETOP 0x00712a10
void fn_00712a10()
{
	atexit(fn_00712a20);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x00712b80 is not defined in a unit yet.
void fn_00712b80();

extern char g_00c7fd30[];

// FUNCTION: STARFLEETOP 0x00712a90
void fn_00712a90()
{
	( (std::string*)g_00c7fd30 )->basic_string<char, std::char_traits<char>, std::allocator<char> >::basic_string( ".32" );
}

// FUNCTION: STARFLEETOP 0x00712b70
void fn_00712b70()
{
	atexit(fn_00712b80);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x00712ce0 is not defined in a unit yet.
void fn_00712ce0();

extern char g_00c7fd20[];

// FUNCTION: STARFLEETOP 0x00712bf0
void fn_00712bf0()
{
	( (std::string*)g_00c7fd20 )->basic_string<char, std::char_traits<char>, std::allocator<char> >::basic_string( ".64" );
}

// FUNCTION: STARFLEETOP 0x00712cd0
void fn_00712cd0()
{
	atexit(fn_00712ce0);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x00712d80 is not defined in a unit yet.
void fn_00712d80();

// HYPOTHESIS: the destructor wrapper of the string at 0x00c7fd20; the flag byte at 0x00c7fd50 is the compiler's guard against running it twice.
extern unsigned char g_00c7fd50;

// FUNCTION: STARFLEETOP 0x00712ce0
void fn_00712ce0()
{
	if( !( g_00c7fd50 & 8 ) )
	{
		g_00c7fd50 |= 8;
		( (std::string*)g_00c7fd20 )->~basic_string<char, std::char_traits<char>, std::allocator<char> >();
	}
}

// FUNCTION: STARFLEETOP 0x00712d70
void fn_00712d70()
{
	atexit(fn_00712d80);
}
