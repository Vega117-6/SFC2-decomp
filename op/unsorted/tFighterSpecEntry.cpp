#include "Common/DataStore/Streamable.h"

// HYPOTHESIS: the array at tFighterSpecEntry +0x70 has five elements of size 0x28.
struct fn_0058a1f6_element
{
    fn_0058a1f6_element();

    char field_00[4];
    std::string field_04;
    std::string field_14;
    char field_24[4];
};

// FUNCTION: STARFLEETOP 0x0058a1f6
fn_0058a1f6_element::fn_0058a1f6_element() : field_04(), field_14()
{
}
