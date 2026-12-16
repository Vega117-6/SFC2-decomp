// Unit:      unsorted/fn_00525000.cpp
// Functions: 0x00525001 to 0x00525c0b, 30 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   game-release (harness/units.json)
#include "unsorted/tEntityMgr.h"
#include "unsorted/fn_0090bed4_Object.h"
#include "unsorted/tAICaptain.h"

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_00525081_owner
{
public:
	int fn_00525081();

	char	pad00[0x24];
	int	m_24;
};

// FUNCTION: STARFLEETOP 0x00525081
int fn_00525081_owner::fn_00525081()
{
	return m_24;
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
class fn_005250f1_elem
{
public:
	fn_005250f1_elem *	m_0;
	char	pad04[0x4];
	int	m_8;
	int	m_c;
	int	m_10;
	int	m_14;
	int	m_18;
};

class fn_005250f1_owner
{
public:
	bool fn_005250f1(int a1, int a2);

	char	pad00[0x4];
	fn_005250f1_elem *	m_4;
	char	pad08[0x28];
	int	m_30;
};

// FUNCTION: STARFLEETOP 0x005250f1
bool fn_005250f1_owner::fn_005250f1(int a1, int a2)
{
	for (fn_005250f1_elem * p = m_4->m_0; p != m_4; p = p->m_0) {
		if (p->m_8 == a1) {
			int & role = p->m_10;
			role = a2;
			tAICaptain * captain = reinterpret_cast<tAICaptain *>(g_p0090bed4->fn_005235a7(p->m_8));
			if (!captain) {
				return false;
			}
			if (m_30 != -1) {
				if (a2 == 1 || a2 == 3) {
					captain->fn_0051f9e9(-1);
					captain->fn_0051f958(m_30, a2 == 3);
				} else if (a2 == 2) {
					captain->fn_0051f9e9(-1);
					captain->fn_0051f9d1(m_30);
				} else if (a2 == 4) {
					captain->fn_0051f9e9(m_30);
				} else {
					captain->fn_0051f9e9(-1);
				}
			}
			return true;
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
	int fn_0052518f(int a1);

	char	pad00[0x4];
	fn_0052518f_elem *	m_4;
};

// FUNCTION: STARFLEETOP 0x0052518f
int fn_0052518f_owner::fn_0052518f(int a1)
{
	for (fn_0052518f_elem * p = m_4->m_0; p != m_4; p = p->m_0) {
		if (p->m_8 == a1) {
			return p->m_10;
		}
	}
	return 0;
}

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_005251af_elem
{
public:
	fn_005251af_elem *	m_0;
	char	pad04[0x4];
	int	m_8;
	char	pad0c[0x8];
	int	m_14;
};

class fn_00525205_owner
{
public:
	bool fn_00525205(int a1, bool a2);

	char	pad00[0x24];
	int	m_24;
};

class fn_005251af_owner
{
public:
	bool fn_005251af(int a1, int a2);

	char	pad00[0x4];
	fn_005251af_elem *	m_4;
};

// FUNCTION: STARFLEETOP 0x005251af
bool fn_005251af_owner::fn_005251af(int a1, int a2)
{
	for (fn_005251af_elem * p = m_4->m_0; p != m_4; p = p->m_0) {
		if (p->m_8 == a1) {
			p->m_14 = a2;
			if (a2) {
				((fn_00525205_owner *)this)->fn_00525205(a1, true);
			}
			return true;
		}
	}
	return false;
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
	int fn_005251e5(int a1);

	char	pad00[0x4];
	fn_005251e5_elem *	m_4;
};

// FUNCTION: STARFLEETOP 0x005251e5
int fn_005251e5_owner::fn_005251e5(int a1)
{
	for (fn_005251e5_elem * p = m_4->m_0; p != m_4; p = p->m_0) {
		if (p->m_8 == a1) {
			return p->m_14;
		}
	}
	return 0;
}

// FUNCTION: STARFLEETOP 0x00525205
bool fn_00525205_owner::fn_00525205(int a1, bool a2)
{
	if (a1 == m_24 && !a2) {
		return false;
	}
	return ((fn_00525085_owner *)this)->fn_00525085(a1, 1, a2);
}

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_00525228_owner
{
public:
	bool fn_00525228(int a1);
};

// FUNCTION: STARFLEETOP 0x00525228
bool fn_00525228_owner::fn_00525228(int a1)
{
	return ((fn_005250be_owner *)this)->fn_005250be(a1, 1);
}

// The entity manager, the object at 0x008e1060.
extern tEntityMgr g_008e1060;

// HYPOTHESIS: the owner is unknown; the function reads a flag of the entity with the ID.
class fn_00525236_owner
{
public:
	iTruth fn_00525236(int a1);
};

// FUNCTION: STARFLEETOP 0x00525236
iTruth fn_00525236_owner::fn_00525236(int a1)
{
	return reinterpret_cast<tEntity *>(g_008e1060.fn_0042496f(a1))->fField5C;
}

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_0052524a_elem
{
public:
	fn_0052524a_elem *	m_0;
	char	pad04[0x4];
	int	m_8;
	int	m_c;
	int	m_10;
	int	m_14;
	int	m_18;
};

class fn_0052524a_owner
{
public:
	bool fn_0052524a(int a1, int a2);

	char	pad00[0x4];
	fn_0052524a_elem *	m_4;
};

// FUNCTION: STARFLEETOP 0x0052524a
bool fn_0052524a_owner::fn_0052524a(int a1, int a2)
{
	for (fn_0052524a_elem * p = m_4->m_0; p != m_4; p = p->m_0) {
		if (p->m_8 == a1) {
			p->m_18 = a2;
			return true;
		}
	}
	return false;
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
	int fn_00525270(int a1);

	char	pad00[0x4];
	fn_00525270_elem *	m_4;
};

// FUNCTION: STARFLEETOP 0x00525270
int fn_00525270_owner::fn_00525270(int a1)
{
	for (fn_00525270_elem * p = m_4->m_0; p != m_4; p = p->m_0) {
		if (p->m_8 == a1) {
			return p->m_18;
		}
	}
	return 0;
}

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_00525290_owner
{
public:
	bool fn_00525290(int a1, bool a2);
};

// FUNCTION: STARFLEETOP 0x00525290
bool fn_00525290_owner::fn_00525290(int a1, bool a2)
{
	return ((fn_00525085_owner *)this)->fn_00525085(a1, 0, a2);
}

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_005252a2_owner
{
public:
	bool fn_005252a2(int a1);
};

// FUNCTION: STARFLEETOP 0x005252a2
bool fn_005252a2_owner::fn_005252a2(int a1)
{
	return ((fn_005250be_owner *)this)->fn_005250be(a1, 0);
}

// HYPOTHESIS: the owner is unknown; it drops its target (+0x30) when that is dead, or when its
// team's relation to the team of the leader (+0x24) is 1, 2 or 3.
class fn_00525338_owner
{
public:
	int fn_00525338();

	char	pad00[0x24];
	int	m_24;
	char	pad28[0x8];
	int	m_30;
};

// HYPOTHESIS: the relation of two teams; inline, since the exe loads both teams before the object.
inline int fn_00525338_relation(int a1, int a2)
{
	return gObject_0090be60->fn_00427581(a1, a2);
}

// FUNCTION: STARFLEETOP 0x00525338
int fn_00525338_owner::fn_00525338()
{
	tEntity * target = g_008e1060.mFindID(m_30);
	tEntity * leader = g_008e1060.mFindID(m_24);
	if (!target || !target->fIsAlive) {
		m_30 = -1;
	}
	if (target && leader) {
		if (fn_00525338_relation(target->fTeam, leader->fTeam) == 2 ||
			fn_00525338_relation(target->fTeam, leader->fTeam) == 3 ||
			fn_00525338_relation(target->fTeam, leader->fTeam) == 1) {
			m_30 = -1;
		}
	}
	return m_30;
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
