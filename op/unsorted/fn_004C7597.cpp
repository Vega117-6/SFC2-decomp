// Unit:      unsorted/fn_004C7597.cpp
// Functions: 0x004c7597 to 0x004c75cc, 2 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   game-release (harness/units.json)

#include "unsorted/tListBox_Select.h"

// HYPOTHESIS: the factory of tListBox_Select.
// FUNCTION: STARFLEETOP 0x004c7597
tListBox_Select* fn_004c7597()
{
	return new tListBox_Select;
}

// MATCH-ONLY: the map's operator[] (0x004c75cc) is a member of the map in the original; named as the
// map's it would clash with the inline specialization of tListBox_Base.h, so it is a member of a
// stand-in that takes the map as this.
struct fn_004c75cc_owner
{
	c_tListBox_Base_Colors &fn_004c75cc( const int &key );
};

// FUNCTION: STARFLEETOP 0x004c75cc
c_tListBox_Base_Colors &fn_004c75cc_owner::fn_004c75cc( const int &key )
{
	return ( *(std::map< int, c_tListBox_Base_Colors > *)this )[ key ];
}
