// Unit:      unsorted/fn_005AB000.cpp
// Functions: 0x005ab111 to 0x005ab5a5, 12 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   game-release (harness/units.json)

#include <new>

#include "unsorted/tHexPoint.h"

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the library allocator construct() instantiation for an element type whose copy constructor is at 0x005ab500.
struct fn_005ab500_elem
{
	fn_005ab500_elem(const fn_005ab500_elem&);
	fn_005ab500_elem* fn_005ab527(unsigned char flags);

	// HYPOTHESIS: a tHexPoint (0x14 bytes) followed by three words; the class is not recovered.
	char pad00[0x14];
	int f14;
	int f18;
	int f1c;
};

// FUNCTION: STARFLEETOP 0x005ab4ac
void fn_005ab4ac(fn_005ab500_elem* _P, const fn_005ab500_elem& _V)
{
	new ((void*)_P) fn_005ab500_elem(_V);
}

// HYPOTHESIS: the owner and the callee are unknown; the shape is the only evidence.
class fn_005ab4d9_owner
{
public:
	fn_005ab4d9_owner& fn_005ab4d9(const fn_005ab4d9_owner&);
	void fn_005b69b0(const fn_005ab4d9_owner&);

	char pad00[0x14];
	int f14;
	int f18;
	int f1c;
};

// FUNCTION: STARFLEETOP 0x005ab4d9
fn_005ab4d9_owner& fn_005ab4d9_owner::fn_005ab4d9(const fn_005ab4d9_owner& o)
{
	fn_005b69b0(o);
	f14 = o.f14;
	f18 = o.f18;
	f1c = o.f1c;
	return *this;
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// FUNCTION: STARFLEETOP 0x005ab500
fn_005ab500_elem::fn_005ab500_elem(const fn_005ab500_elem& o)
{
	( (tHexPoint*)this )->tHexPoint::tHexPoint( *(const tHexPoint*)&o );
	f14 = o.f14;
	f18 = o.f18;
	f1c = o.f1c;
}

// HYPOTHESIS: the deleting destructor of the element; the compiler writes it, the destructor only runs tHexPoint's.
// FUNCTION: STARFLEETOP 0x005ab527
fn_005ab500_elem* fn_005ab500_elem::fn_005ab527(unsigned char flags)
{
	( (tHexPoint*)this )->tHexPoint::~tHexPoint();
	if( flags & 1 )
	{
		operator delete( this );
	}
	return this;
}

// FUNCTION: STARFLEETOP 0x005ab581
void fn_005ab581()
{
	atexit(fn_004bd431);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// FUNCTION: STARFLEETOP 0x005ab58d
void fn_005ab58d()
{
	atexit(fn_004bd431);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// FUNCTION: STARFLEETOP 0x005ab599
void fn_005ab599()
{
	atexit(fn_004bd431);
}
