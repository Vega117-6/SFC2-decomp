// Unit:      unsorted/tCRC32.cpp
// Functions: 0x006fd940 to 0x006fd960, 2 in op/UNITS.tsv
// Evidence:  class (functions of this class outside every evidenced unit; original file unknown)
// Profile:   sdk-release (harness/units.json)

#include "Common/Crypto/CRC32.h"

// FUNCTION: STARFLEETOP 0x006fd940
tCRC32::tCRC32()
{
	GenerateCRCTable();
}

// FUNCTION: STARFLEETOP 0x006fd960
tCRC32::~tCRC32()
{
}
