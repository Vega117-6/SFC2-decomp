// Unit:      unsorted/fn_00646000.cpp
// Functions: 0x006461f0 to 0x00646220, 3 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   sdk-release (harness/units.json)

#include "unsorted/t3DListenerProfile.h"

// FUNCTION: STARFLEETOP 0x00646200
void t3DListenerProfile::mSet3DPosition(tPoint3 *aPoint)
{
	f3DPosition.x = aPoint->x;
	f3DPosition.y = aPoint->y;
	f3DPosition.z = aPoint->z;
}

