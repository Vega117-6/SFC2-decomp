// Unit:      unsorted/fn_00525000.cpp
// Functions: 0x00525001 to 0x00525c0b, 30 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   game-release (harness/units.json)

#include "unsorted/tAIHelmOfficer.h"
#include "unsorted/tAIOfficer.h"

// HYPOTHESIS: tAIHelmOfficer.h declares tObject_00525081 without placing its members; this
// accessor reads the int at +0x24 by offset.
// FUNCTION: STARFLEETOP 0x00525081
int tObject_00525081::fn_00525081()
{
	return *(int *)((char *)this + 0x24);
}

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_00525085_elem
{
public:
	fn_00525085_elem *	m_0;
	char	pad04[0x4];
	int	m_8;
	int	m_c;
	int	m_10;
	int	m_14;
	int	m_18;
};

class fn_00525085_owner
{
public:
	bool fn_00525085(int a1, int a2, bool a3);

	char	pad00[0x4];
	fn_00525085_elem *	m_4;
};

// FUNCTION: STARFLEETOP 0x00525085
bool fn_00525085_owner::fn_00525085(int a1, int a2, bool a3)
{
	for (fn_00525085_elem * p = m_4->m_0; p != m_4; p = p->m_0) {
		if (p->m_8 == a1) {
			int mask = 1 << a2;
			if (a3) {
				p->m_c |= mask;
			} else {
				p->m_c &= ~mask;
			}
			return true;
		}
	}
	return false;
}

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_005250be_elem
{
public:
	fn_005250be_elem *	m_0;
	char	pad04[0x4];
	int	m_8;
	int	m_c;
	int	m_10;
	int	m_14;
	int	m_18;
};

class fn_005250be_owner
{
public:
	bool fn_005250be(int a1, int a2);

	char	pad00[0x4];
	fn_005250be_elem *	m_4;
};

// FUNCTION: STARFLEETOP 0x005250be
bool fn_005250be_owner::fn_005250be(int a1, int a2)
{
	for (fn_005250be_elem * p = m_4->m_0; p != m_4; p = p->m_0) {
		if (p->m_8 == a1) {
			return 0 < ((unsigned)p->m_c & (1u << a2));
		}
	}
	return false;
}

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_0052518f_elem
{
public:
	fn_0052518f_elem *	m_0;
	char	pad04[0x4];
	int	m_8;
	int	m_c;
	int	m_10;
	int	m_14;
	int	m_18;
};

class fn_0052518f_owner
{
public:
	char	pad00[0x4];
	fn_0052518f_elem *	m_4;
};

// FUNCTION: STARFLEETOP 0x0052518f
int tObject_00525081::fn_0052518f(int a1)
{
	fn_0052518f_elem * m_4 = ((fn_0052518f_owner *)this)->m_4;
	for (fn_0052518f_elem * p = m_4->m_0; p != m_4; p = p->m_0) {
		if (p->m_8 == a1) {
			return p->m_10;
		}
	}
	return 0;
}

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_005251e5_elem
{
public:
	fn_005251e5_elem *	m_0;
	char	pad04[0x4];
	int	m_8;
	int	m_c;
	int	m_10;
	int	m_14;
	int	m_18;
};

class fn_005251e5_owner
{
public:
	char	pad00[0x4];
	fn_005251e5_elem *	m_4;
};

// FUNCTION: STARFLEETOP 0x005251e5
int tObject_00525081::fn_005251e5(int a1)
{
	fn_005251e5_elem * m_4 = ((fn_005251e5_owner *)this)->m_4;
	for (fn_005251e5_elem * p = m_4->m_0; p != m_4; p = p->m_0) {
		if (p->m_8 == a1) {
			return p->m_14;
		}
	}
	return 0;
}

// FUNCTION: STARFLEETOP 0x00525228
bool tObject_00525081::fn_00525228(int a1)
{
	return ((fn_005250be_owner *)this)->fn_005250be(a1, 1);
}

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_00525270_elem
{
public:
	fn_00525270_elem *	m_0;
	char	pad04[0x4];
	int	m_8;
	int	m_c;
	int	m_10;
	int	m_14;
	int	m_18;
};

class fn_00525270_owner
{
public:
	char	pad00[0x4];
	fn_00525270_elem *	m_4;
};

// FUNCTION: STARFLEETOP 0x00525270
int tObject_00525270::fn_00525270(int a1)
{
	fn_00525270_elem * m_4 = ((fn_00525270_owner *)this)->m_4;
	for (fn_00525270_elem * p = m_4->m_0; p != m_4; p = p->m_0) {
		if (p->m_8 == a1) {
			return p->m_18;
		}
	}
	return 0;
}

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_005253d7_owner
{
public:
	void fn_005253d7(int a1, int a2);

	char	pad00[0x28];
	int	m_28;
	int	m_2c;
};

// FUNCTION: STARFLEETOP 0x005253d7
void fn_005253d7_owner::fn_005253d7(int a1, int a2)
{
	m_28 = a1;
	m_2c = a2;
}
