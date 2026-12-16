// Unit:      unsorted/fn_0060A000.cpp
// Functions: 0x0060a077 to 0x0060a7c9, 18 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   game-release (harness/units.json)

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_0060a597_owner
{
public:
	int fn_0060a597();

	char	pad00[0x22c];
	int	m_22c;
};

// FUNCTION: STARFLEETOP 0x0060a597
int fn_0060a597_owner::fn_0060a597()
{
	return m_22c;
}

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_0060a60e_owner
{
public:
	int fn_0060a60e();

	char	pad00[0x1d4];
	int *	m_1d4;
};

// FUNCTION: STARFLEETOP 0x0060a60e
int fn_0060a60e_owner::fn_0060a60e()
{
	return *m_1d4;
}

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_0060a617_owner
{
public:
	int fn_0060a617();

	char	pad00[0x218];
	int	m_218;
};

// FUNCTION: STARFLEETOP 0x0060a617
int fn_0060a617_owner::fn_0060a617()
{
	return m_218;
}

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_0060a66b_owner
{
public:
	char fn_0060a66b();

	char	pad00[0x225];
	char	m_225;
};

// FUNCTION: STARFLEETOP 0x0060a66b
char fn_0060a66b_owner::fn_0060a66b()
{
	return m_225;
}
