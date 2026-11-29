// HYPOTHESIS: the layout is inferred from accesses at 0x004ce194.
struct t_004ce194
{
    char field_0000[0x1028];
    void* field_1028[54];
    void* fn_004ce194(int index);
};

// FUNCTION: STARFLEETOP 0x004ce194
void* t_004ce194::fn_004ce194(int index)
{
    if (index >= 0 && index < 54)
        return field_1028[index];
    return 0;
}
