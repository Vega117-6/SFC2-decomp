// Unit:      unsorted/fn_00711000.cpp
// Functions: 0x00711020 to 0x00711170, 14 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   sdk-release (harness/units.json)

#include <memory>

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// FUNCTION: STARFLEETOP 0x00711020
void fn_00711020()
{
	atexit(fn_004bd431);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// FUNCTION: STARFLEETOP 0x00711030
void fn_00711030()
{
	atexit(fn_004bd431);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// FUNCTION: STARFLEETOP 0x00711040
void fn_00711040()
{
	atexit(fn_004bd431);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// FUNCTION: STARFLEETOP 0x00711050
void fn_00711050()
{
	atexit(fn_004bd431);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x00711090 is not defined in a unit yet.
void fn_00711090();

// HYPOTHESIS: the constructor call of a global of an unnamed class; the constructor at 0x0074d41f is out of line.
void __fastcall fn_0074d41f(void *self);
extern char g_00c7fd01[];

// FUNCTION: STARFLEETOP 0x00711070
void fn_00711070()
{
	fn_0074d41f(g_00c7fd01);
}

// FUNCTION: STARFLEETOP 0x00711080
void fn_00711080()
{
	atexit(fn_00711090);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x007110d0 is not defined in a unit yet.
void fn_007110d0();

// HYPOTHESIS: the constructor call of a global of an unnamed class; the constructor at 0x0074d8ad is out of line.
void __fastcall fn_0074d8ad(void *self);
extern char g_00c7fd00[];

// FUNCTION: STARFLEETOP 0x007110b0
void fn_007110b0()
{
	fn_0074d8ad(g_00c7fd00);
}

// FUNCTION: STARFLEETOP 0x007110c0
void fn_007110c0()
{
	atexit(fn_007110d0);
}

// The global's name and type are the symbol table's (0x00c7fcf8); no header declares CSymbolEngine yet.
class CSymbolEngine;
using std::auto_ptr;
extern std::auto_ptr<CSymbolEngine> fSymbolEngine;

// FUNCTION: STARFLEETOP 0x007110f0
void fn_007110f0()
{
	fSymbolEngine.auto_ptr<CSymbolEngine>::auto_ptr();
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x00711110 is defined below.
void fn_00711110();

// FUNCTION: STARFLEETOP 0x00711100
void fn_00711100()
{
	atexit(fn_00711110);
}

// HYPOTHESIS: the first virtual function of the pointed object is its destructor.
class fn_00711110_elem
{
public:
	virtual ~fn_00711110_elem();
};

// HYPOTHESIS: the destructor of fSymbolEngine, written out because CSymbolEngine is incomplete here:
// its first byte says whether it owns the object.
// FUNCTION: STARFLEETOP 0x00711110
void fn_00711110()
{
	if( *(bool*)&fSymbolEngine )
	{
		delete (fn_00711110_elem*)fSymbolEngine.get();
	}
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x00711170 is not defined in a unit yet.
void fn_00711170();

// FUNCTION: STARFLEETOP 0x00711160
void fn_00711160()
{
	atexit(fn_00711170);
}
