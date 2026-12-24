// Unit:      unsorted/fn_004104AB.cpp
// Functions: 0x004104ab to 0x004105b4, 2 in op/UNITS.tsv
// Evidence:  marker (functions with no unit or class evidence from an object start the exe shows; original file unknown)
// Profile:   game-release (harness/units.json)

// HYPOTHESIS: the owner is unknown; its seventh virtual gives a count, and the function answers
// that count over the value at +0x20.
class fn_004105b4_owner
{
public:
	virtual void vfunction0();
	virtual void vfunction1();
	virtual void vfunction2();
	virtual void vfunction3();
	virtual void vfunction4();
	virtual void vfunction5();
	virtual unsigned int vfunction6();

	float fn_004105b4();

	char m_04[0x1c];
	unsigned int m_20;
};

// FUNCTION: STARFLEETOP 0x004105b4
float fn_004105b4_owner::fn_004105b4()
{
	float count = (float)vfunction6();
	float total = (float)m_20;
	return count / total;
}
