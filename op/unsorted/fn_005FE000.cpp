// Unit:      unsorted/fn_005FE000.cpp
// Functions: 0x005fe0b4 to 0x005fe0b4, 1 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   sdk-release (harness/units.json)

#include "Common/Callback.h"

namespace nDataStore
{
	class tBuffer;
}

// The SDK's template body, which Common/Callback.h leaves to the units that instantiate it.
// FUNCTION: STARFLEETOP 0x005fe0b4
template< typename tnResult >
tCallback<tnResult>::~tCallback()
{}

template class tCallback<const nDataStore::tBuffer*>;
