// HYPOTHESIS: the object has two 32-bit fields and a byte at these offsets.
class fn_005551c9_object {
public:
	char field_000[0x178];
	int field_178;
	int field_17c;
	char field_180;
	int fn_005551c9();
	int fn_005551d0();
	char fn_005551d7();
};

// FUNCTION: STARFLEETOP 0x005551c9
int fn_005551c9_object::fn_005551c9()
{
	return field_178;
}

// FUNCTION: STARFLEETOP 0x005551d0
int fn_005551c9_object::fn_005551d0()
{
	return field_17c;
}

// FUNCTION: STARFLEETOP 0x005551d7
char fn_005551c9_object::fn_005551d7()
{
	return field_180;
}
