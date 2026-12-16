// Unit:      unsorted/fn_006E0000.cpp
// Functions: 0x006e0150 to 0x006e0fd0, 39 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   sdk-release (harness/units.json)

#include <windows.h>

// HYPOTHESIS: a scoped critical-section lock that counts how often it holds the
// section; the destructor leaves it once per count.
class fn_006e0530_lock
{
public:
	fn_006e0530_lock(CRITICAL_SECTION* section);
	~fn_006e0530_lock();
	void fn_unlock();

	CRITICAL_SECTION* mSection;
	int mCount;
};

inline fn_006e0530_lock::fn_006e0530_lock(CRITICAL_SECTION* section)
{
	mSection = section;
	::EnterCriticalSection(mSection);
	mCount = 1;
}

inline fn_006e0530_lock::~fn_006e0530_lock()
{
	while (mCount != 0) {
		::LeaveCriticalSection(mSection);
		--mCount;
	}
}

inline void fn_006e0530_lock::fn_unlock()
{
	::LeaveCriticalSection(mSection);
	mCount = 0;
}

// HYPOTHESIS: the owner is an interlocked reference-counted object (count at +4)
// that guards its state with the critical section at +8; the rest is unknown.
class fn_006e0520_owner
{
public:
	virtual ~fn_006e0520_owner();
	virtual void fn_vfunction1();
	virtual void fn_vfunction2();
	void fn_006e0520();
	void fn_006e0530(int);
	void fn_006e05d0();
	int fn_006e07f0(int, int);
	int fn_006e08f0(int a1);

	LONG mRefCount;
	CRITICAL_SECTION mSection;
	void* m20;
	DWORD m24;
	DWORD m28;
	int m2c;
	int m30;
	bool m34;
};

void fn_006e0f90(fn_006e0520_owner*);

// FUNCTION: STARFLEETOP 0x006e0520
void fn_006e0520_owner::fn_006e0520()
{
	fn_006e0530(0x186a2);
}

// FUNCTION: STARFLEETOP 0x006e0530
void fn_006e0520_owner::fn_006e0530(int a1)
{
	fn_006e0530_lock lock(&mSection);
	if (m34)
		return;
	m30 = a1;
	m34 = true;
	lock.fn_unlock();
	switch (m2c) {
	case 1:
		fn_006e0f90(this);
		break;
	}
}

// FUNCTION: STARFLEETOP 0x006e07f0
int fn_006e0520_owner::fn_006e07f0(int a1, int a2)
{
	fn_006e0530_lock lock(&mSection);
	if (m30 == 0x186a0)
		return 0x186a0;
	if (m34)
		return 0x186a5;
	m30 = 0x186a0;
	lock.fn_unlock();
	m24 = ::GetTickCount();
	m28 = a2;
	m2c = a1;
	if (a1 == 1) {
		fn_006e0f90(this);
	} else {
		fn_vfunction1();
		fn_006e05d0();
	}
	return m30;
}

// FUNCTION: STARFLEETOP 0x006e08f0
int fn_006e0520_owner::fn_006e08f0(int a1)
{
	return fn_006e07f0(1, a1);
}
