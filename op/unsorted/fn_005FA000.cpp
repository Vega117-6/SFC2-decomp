// Unit:      unsorted/fn_005FA000.cpp
// Functions: 0x005fa004 to 0x005fafd2, 31 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   game-release (harness/units.json)

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_005fa6c4_owner
{
public:
	char fn_005fa6c4();

	char	pad00[0xfc];
	char	m_fc;
};

// FUNCTION: STARFLEETOP 0x005fa6c4
char fn_005fa6c4_owner::fn_005fa6c4()
{
	return m_fc;
}

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_005fa6e9_owner
{
public:
	int * fn_005fa6e9();

	char	pad00[0x13c];
	int	m_13c;
};

// FUNCTION: STARFLEETOP 0x005fa6e9
int * fn_005fa6e9_owner::fn_005fa6e9()
{
	return &m_13c;
}
