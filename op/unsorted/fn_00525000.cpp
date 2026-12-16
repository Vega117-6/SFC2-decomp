// Unit:      unsorted/fn_00525000.cpp
// Functions: 0x00525001 to 0x00525c0b, 30 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   game-release (harness/units.json)
#include "unsorted/tEntityMgr.h"
#include "unsorted/fn_0090bed4_Object.h"
#include "unsorted/tAICaptain.h"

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

// HYPOTHESIS: the owner is unknown; it drops its target (+0x30) when that is dead, or when its
// team's relation to the team of the leader (+0x24) is 1, 2 or 3.
// tAIHelmOfficer.h declares the function on tObject_00525081 without placing its members; this
// layout places the two it reads.
class fn_00525338_owner
{
public:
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
int tObject_00525081::fn_00525338()
{
	fn_00525338_owner * self = (fn_00525338_owner *)this;
	tEntity * target = g_008e1060.mFindID(self->m_30);
	tEntity * leader = g_008e1060.mFindID(self->m_24);
	if (!target || !target->fIsAlive) {
		self->m_30 = -1;
	}
	if (target && leader) {
		if (fn_00525338_relation(target->fTeam, leader->fTeam) == 2 ||
			fn_00525338_relation(target->fTeam, leader->fTeam) == 3 ||
			fn_00525338_relation(target->fTeam, leader->fTeam) == 1) {
			self->m_30 = -1;
		}
	}
	return self->m_30;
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
