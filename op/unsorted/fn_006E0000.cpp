// Unit:      unsorted/fn_006E0000.cpp
// Functions: 0x006e0150 to 0x006e0fd0, 39 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   sdk-release (harness/units.json)

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_006e0520_owner
{
public:
	int fn_006e0520();
	int fn_006e0530(int);
};

// FUNCTION: STARFLEETOP 0x006e0520
int fn_006e0520_owner::fn_006e0520()
{
	return fn_006e0530(0x186a2);
}

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_006e08f0_owner
{
public:
	int fn_006e08f0(int a1);
	int fn_006e07f0(int, int);
};

// FUNCTION: STARFLEETOP 0x006e08f0
int fn_006e08f0_owner::fn_006e08f0(int a1)
{
	return fn_006e07f0(1, a1);
}
