// Unit:      unsorted/fn_0043AE3E.cpp
// Functions: 0x0043ae3e to 0x0043afb6, 4 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   game-release (harness/units.json)

#include "unsorted/tCommunicationsOfficerSystem.h"

// The entry type the symbol table names for the folded push_back of pointer vectors (0x00534e70).
class fn_00534461_entry;

// MATCH-ONLY: the push_back (0x00534e70) and the erase (0x00603dee) that 0x0043ae3e calls are the
// folded ones of the pointer vectors, which the symbol table names for these element types.
inline std::vector<fn_00534461_entry *> &fn_0043ae3e_entries(std::vector<fn_0043ace5_Object *> &v)
{
    return *(std::vector<fn_00534461_entry *> *)&v;
}

inline std::vector<void *> &fn_0043ae3e_pointers(std::vector<fn_0043ace5_Object *> &v)
{
    return *(std::vector<void *> *)&v;
}

// FUNCTION: STARFLEETOP 0x0043ae3e
void tCommunicationsOfficerSystem::fn_0043ae3e(long param_1, const tString &param_2)
{
    fn_0043ae3e_entries(field_b0).push_back((fn_00534461_entry *)new fn_0043ace5_Object(param_1, param_2));
    field_194[param_1]++;
    field_c0++;
    if (field_194[param_1] > 18)
    {
        for (int i = 0; i < field_c0; i++)
        {
            if (field_b0[i] && field_b0[i]->field_00 == param_1)
            {
                delete field_b0[i];
                fn_0043ae3e_pointers(field_b0).erase((void **)&field_b0[i]);
                field_194[param_1]--;
                field_c0--;
                break;
            }
        }
    }
    fn_0043b23e();
}

// HYPOTHESIS: the owner of the three helpers below is not known; it is laid out as the
// communications officer is (the table at +0x1ac, the two texts at +0x104 and +0x144), the part
// below +0x104 being padding.
class fn_0043af3f_owner
{
public:
    fn_0043acb4_Object *fn_0043af3f(long param_1);
    fn_0043acb4_Object *fn_0043af72(long param_1);
    void fn_0043afb6(long param_1);

    char pad_00[0x104];
    tValueI<tString> field_104;
    tValueI<tString> field_144;
    long field_184;
    long field_188;
    char pad_18c[0x1a8 - 0x18c];
    long field_1a8;
    fn_0043acb4_Object field_1ac[20];
};

// FUNCTION: STARFLEETOP 0x0043af3f
fn_0043acb4_Object *fn_0043af3f_owner::fn_0043af3f(long param_1)
{
    if (param_1)
    {
        for (int i = 0; i < 20; i++)
        {
            if (field_1ac[i].field_00 == param_1)
                return &field_1ac[i];
        }
    }
    return 0;
}

// FUNCTION: STARFLEETOP 0x0043af72
fn_0043acb4_Object *fn_0043af3f_owner::fn_0043af72(long param_1)
{
    fn_0043acb4_Object *result = 0;
    if (param_1)
    {
        result = fn_0043af3f(param_1);
        if (!result)
        {
            for (int i = 0; i < 20; i++)
            {
                if (field_1ac[i].field_00 == -1)
                {
                    result = &field_1ac[i];
                    result->field_00 = param_1;
                    break;
                }
            }
        }
    }
    return result;
}

// FUNCTION: STARFLEETOP 0x0043afb6
void fn_0043af3f_owner::fn_0043afb6(long param_1)
{
    field_188 = 0;
    field_1a8 = param_1;
    fn_0043acb4_Object *entry = fn_0043af3f(param_1);
    if (entry)
    {
        field_104 = *(const tString *)((char *)entry + 0x4);
        field_144 = *(const tString *)((char *)entry + 0x2c);
        field_188 = entry->field_5c;
    }
    long kind = field_188;
    field_184 = 0;
    if (kind)
    {
        field_184 = 1;
        if (kind == 3)
            field_184 = 2;
        if (kind == 2)
        {
            tString text = field_144;
            field_104 = text;
        }
    }
}
