// Unit:      unsorted/fn_00598AED.cpp
// Functions: 0x00598aed to 0x00598b10, 4 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   game-release (harness/units.json)

// HYPOTHESIS: the value 0x00598aed returns by copy, through the constructor at 0x00529b9e (the
// symbol table names it tStrength::tStrength from RTTI); the layout is not recovered.
class fn_00598aed_value {
public:
	// MATCH-ONLY: written out in the unit that holds it (0x00529b9e); declared so it is called.
	fn_00598aed_value( const fn_00598aed_value& source );
	// HYPOTHESIS: virtual, as the class named in RTTI has a vtable; the unwind state 0x00598aed
	// sets for the returned object shows it has a destructor.
	virtual ~fn_00598aed_value();

	long fField4;
	char fField8;
};

// HYPOTHESIS: a class with a value at +0x2c, two dwords at +0x50 and +0x54 and a byte at +0x59,
// which its getters return; its name and the fields' types are not recovered.
class fn_00598aed_owner {
public:
	fn_00598aed_value fn_00598aed();
	long fn_00598b08();
	long fn_00598b0c();
	char fn_00598b10();
	char fn_00598aed_pad0[0x2c];
	fn_00598aed_value fValue2c;
	char fn_00598aed_pad1[0x50 - 0x2c - sizeof(fn_00598aed_value)];
	long fValue50;
	long fValue54;
	char fn_00598aed_pad2[0x59 - 0x58];
	char fValue59;
};

// FUNCTION: STARFLEETOP 0x00598aed
fn_00598aed_value fn_00598aed_owner::fn_00598aed()
{
	return fValue2c;
}

// FUNCTION: STARFLEETOP 0x00598b08
long fn_00598aed_owner::fn_00598b08()
{
	return fValue50;
}

// FUNCTION: STARFLEETOP 0x00598b0c
long fn_00598aed_owner::fn_00598b0c()
{
	return fValue54;
}

// FUNCTION: STARFLEETOP 0x00598b10
char fn_00598aed_owner::fn_00598b10()
{
	return fValue59;
}
