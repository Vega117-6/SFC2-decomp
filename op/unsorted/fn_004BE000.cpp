






#include "unsorted/tListBox_Base.h"

// FUNCTION: STARFLEETOP 0x004be23f
int tListBox_Base::fn_004be23f()
{
	return field_34.right - field_34.left;
}

// FUNCTION: STARFLEETOP 0x004be24a
int tListBox_Base::fn_004be24a( tString *text )
{
	unsigned short *chars = text->fn_00618920();
	int length = text->mStrLen();
	return field_B0->vfunction3( chars, length );
}
