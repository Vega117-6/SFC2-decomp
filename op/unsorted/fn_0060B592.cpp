// HYPOTHESIS: the global at 0x00c3a6a0 is of an unnamed class; its constructor 0x0074d8ad and destructor 0x0074da2e (atexit) are out of line.
class fn_0074d8ad_Object
{
public:
	fn_0074d8ad_Object();
	~fn_0074d8ad_Object();
};
// FUNCTION: STARFLEETOP 0x0060b5c6
// FUNCTION: STARFLEETOP 0x0060b5bc
fn_0074d8ad_Object g_00c3a6a0;

// HYPOTHESIS: the class of the global at 0x00c3a6b0 is unnamed; its inline constructor clears
// a flag and a dword; its destructor at 0x0060b909 is registered with atexit.
class fn_0060b5e6_Object
{
public:
	fn_0060b5e6_Object() : field_0(false), field_4(0) {}
	~fn_0060b5e6_Object();
	bool field_0;
	long field_4;
};
// FUNCTION: STARFLEETOP 0x0060b5f5
// FUNCTION: STARFLEETOP 0x0060b5e6
fn_0060b5e6_Object g_00c3a6b0;
