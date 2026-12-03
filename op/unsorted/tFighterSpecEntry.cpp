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

// FUNCTION: STARFLEETOP 0x0058a239 ??1fn_0058a1f6_element@@QAE@XZ

// MATCH-ONLY: never called. Constructing an array makes VC6 emit the implicit
// destructor 0x0058a239 out of line for the array construction helper.
void fn_0058a239_emit_array_destructor()
{
    fn_0058a1f6_element elements[5];
}
