// Unit:      unsorted/fn_005CD000.cpp
// Functions: 0x005cd17c to 0x005cde70, 19 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   game-release (harness/units.json)

#include <map>
#include <new>

// HYPOTHESIS: the library allocator construct() instantiation for an element type whose copy constructor is at 0x005cde02.
struct fn_005cde02_elem
{
	fn_005cde02_elem(const fn_005cde02_elem&);
};

// FUNCTION: STARFLEETOP 0x005cdcdc
void fn_005cdcdc(fn_005cde02_elem* _P, const fn_005cde02_elem& _V)
{
	new ((void*)_P) fn_005cde02_elem(_V);
}

// HYPOTHESIS: the library allocator construct() instantiation for an element type whose copy constructor is at 0x005cddb9.
struct fn_005cddb9_elem
{
	fn_005cddb9_elem(const fn_005cddb9_elem&);
};

// HYPOTHESIS: the library allocator construct() instantiation for std::map<int, int>.
// FUNCTION: STARFLEETOP 0x005cdd09
void fn_005cdd09( std::map<int, int>* _P, const std::map<int, int>& _V )
{
	new ( (void*)_P ) std::map<int, int>( _V );
}

// FUNCTION: STARFLEETOP 0x005cdd54
void fn_005cdd54(fn_005cddb9_elem* _P, const fn_005cddb9_elem& _V)
{
	new ((void*)_P) fn_005cddb9_elem(_V);
}
