// Unit:      unsorted/fn_004D5FFE.cpp
// Functions: 0x004d5ffe to 0x004d5ffe, 1 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   game-release (harness/units.json)
// HYPOTHESIS: tA3WeaponButton has no header yet; this reduced declaration only gives the factory below
// the size 0x260 and the constructor at 0x004d6033.
class tA3WeaponButton
{
public:
	tA3WeaponButton();

	char	pad00[0x260];
};

// FUNCTION: STARFLEETOP 0x004d5ffe
tA3WeaponButton* fn_004d5ffe()
{
	return new tA3WeaponButton;
}
