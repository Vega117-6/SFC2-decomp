//	fn_0060f640_str.h: the short string class 0x0060f640 builds, shared by the units that build one.

#if !defined( fn_0060f640_str_h )
#define fn_0060f640_str_h

// HYPOTHESIS: a 0x0c-byte class with a virtual table (0x007b64a4), built from a C string by
// 0x0060f640 and destroyed by 0x0060f6a0; its name is not known. tNetControl.h's
// c_004329af_entry has the same size and is a candidate.
class fn_0060f640_str
{
public:
	fn_0060f640_str( const char * s );
	~fn_0060f640_str();

	char	pad00[0xc];
};

#endif // fn_0060f640_str_h
