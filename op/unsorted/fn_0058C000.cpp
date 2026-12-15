// Unit:      unsorted/fn_0058C000.cpp
// Functions: 0x0058c202 to 0x0058ce20, 9 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   game-release (harness/units.json)

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_0058caac_owner
{
public:
	int fn_0058caac(int a1);
	int fn_0058cba9(int, int, int);

	char	pad00[0x8];
	int	m_8;
};

// FUNCTION: STARFLEETOP 0x0058caac
int fn_0058caac_owner::fn_0058caac(int a1)
{
	return fn_0058cba9(m_8, 1, a1);
}

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_0058cb98_owner
{
public:
	int fn_0058cb98(int a1);
	int fn_0058ce20(int, int, int);

	char	pad00[0x8];
	int	m_8;
};

// FUNCTION: STARFLEETOP 0x0058cb98
int fn_0058cb98_owner::fn_0058cb98(int a1)
{
	return fn_0058ce20(m_8, 1, a1);
}
