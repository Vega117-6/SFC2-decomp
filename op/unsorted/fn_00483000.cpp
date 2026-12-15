// Unit:      unsorted/fn_00483000.cpp
// Functions: 0x0048301f to 0x00483dd4, 21 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   game-release (harness/units.json)

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_004832a6_owner
{
public:
	void fn_004832a6(char a1);

	char	pad00[0x1944];
	char	m_1944;
};

// FUNCTION: STARFLEETOP 0x004832a6
void fn_004832a6_owner::fn_004832a6(char a1)
{
	m_1944 = a1;
}

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_00483376_owner
{
public:
	int fn_00483376(int a1);
	int fn_0048350d(int, int, int);

	char	pad00[0x8];
	int	m_8;
};

// FUNCTION: STARFLEETOP 0x00483376
int fn_00483376_owner::fn_00483376(int a1)
{
	return fn_0048350d(m_8, 1, a1);
}

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_00483387_owner
{
public:
	int fn_00483387(int a1);
	int fn_00483784(int, int, int);

	char	pad00[0x8];
	int	m_8;
};

// FUNCTION: STARFLEETOP 0x00483387
int fn_00483387_owner::fn_00483387(int a1)
{
	return fn_00483784(m_8, 1, a1);
}

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_00483398_owner
{
public:
	int fn_00483398(int a1);
	int fn_004839ba(int, int, int);

	char	pad00[0x8];
	int	m_8;
};

// FUNCTION: STARFLEETOP 0x00483398
int fn_00483398_owner::fn_00483398(int a1)
{
	return fn_004839ba(m_8, 1, a1);
}
