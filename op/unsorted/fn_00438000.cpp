// Unit:      unsorted/fn_00438000.cpp
// Functions: 0x0043800f to 0x00438105, 4 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   game-release (harness/units.json)

#include "unsorted/tIndividualShipSystem.h"
#include "unsorted/tObject_0090be60.h"

// Stand-in: an object at +0xb0 to +0xbc; slot 9 returns a count.
class fn_00438105_part
{
public:
	virtual void vfunction0();
	virtual void vfunction1();
	virtual void vfunction2();
	virtual void vfunction3();
	virtual void vfunction4();
	virtual void vfunction5();
	virtual void vfunction6();
	virtual void vfunction7();
	virtual void vfunction8();
	virtual int vfunction9();
};

// Stand-in: the class of these four functions (original name unknown). The names and types of
// the members are guesses from the code.
class fn_0043800f_owner
{
public:
	int fn_0043800f( short amount );
	bool fn_00438070( short amount, int team );
	int fn_004380e2( bool current );
	float fn_00438105();

	char pad_00[0x2c];
	fn_owner_type *field_2c;
	char pad_30[0x94 - 0x30];
	float field_94;
	float field_98;
	float field_9c;
	char pad_a0[0xb0 - 0xa0];
	fn_00438105_part *field_b0;
	fn_00438105_part *field_b4;
	fn_00438105_part *field_b8;
	fn_00438105_part *field_bc;
	float field_c0;
};

// FUNCTION: STARFLEETOP 0x0043800f
int fn_0043800f_owner::fn_0043800f( short amount )
{
	short units = (short)( amount * 32.0f );
	if( field_94 > units )
		field_94 -= units;
	else
		field_94 = 0.0f;
	return (int)( field_94 * 0.03125f );
}

// FUNCTION: STARFLEETOP 0x00438070
bool fn_0043800f_owner::fn_00438070( short amount, int team )
{
	short units = (short)( amount * 32.0f );
	// MATCH-ONLY (0x00438070): the reference keeps the conversion ahead of the virtual call.
	const short &r = units;
	vfunction33_result *ship = field_2c->vfunction108();
	if( ship )
	{
		long shipTeam = ship->field_60;
		// MATCH-ONLY (0x00438070): the original stores the relation and never reads it.
		volatile int relation = gObject_0090be60->fn_00427581( shipTeam, team );
		int left = (int)( field_94 - r );
		if( left >= 0 )
		{
			field_94 = (float)left;
			return true;
		}
	}
	return false;
}

// FUNCTION: STARFLEETOP 0x004380e2
int fn_0043800f_owner::fn_004380e2( bool current )
{
	return (int)( ( current ? field_94 : field_9c ) * 0.03125f );
}

// FUNCTION: STARFLEETOP 0x00438105
float fn_0043800f_owner::fn_00438105()
{
	if( field_c0 > 0.0f )
	{
		int a = field_b0 ? field_b0->vfunction9() : 0;
		int b = field_b4 ? field_b4->vfunction9() : 0;
		int c = field_b8 ? field_b8->vfunction9() : 0;
		int d = field_bc ? field_bc->vfunction9() : 0;
		float total = (float)( a + b + c + d ) * 32.0f + field_94;
		if( total > field_c0 )
			field_c0 = total;
		return total / field_c0;
	}
	return 0.0f;
}
