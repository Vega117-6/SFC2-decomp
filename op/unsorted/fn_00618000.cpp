// Unit:      unsorted/fn_00618000.cpp
// Functions: 0x006181d0 to 0x00618920, 19 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   sdk-release (harness/units.json)

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_00618830_owner
{
public:
	char fn_00618830();

	char	pad00[0x20];
	char	m_20;
};

// FUNCTION: STARFLEETOP 0x00618830
char fn_00618830_owner::fn_00618830()
{
	return m_20;
}

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_00618840_owner
{
public:
	void fn_00618840(char a1);

	char	pad00[0x20];
	char	m_20;
};

// FUNCTION: STARFLEETOP 0x00618840
void fn_00618840_owner::fn_00618840(char a1)
{
	m_20 = a1;
}

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_00618910_owner
{
public:
	char fn_00618910();

	char	pad00[0x18];
	char	m_18;
};

// FUNCTION: STARFLEETOP 0x00618910
char fn_00618910_owner::fn_00618910()
{
	return m_18;
}
