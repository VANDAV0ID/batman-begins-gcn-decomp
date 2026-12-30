// @match Get_Dir__13gc_memorycardPUcUl
// 0x802BCD5C, 132 bytes: gc_memorycard::Get_Dir(unsigned char *, unsigned long)
enum gc_mc_optype { gc_mc_optype_0 };
struct gc_memorycard;
struct gc_memorycard {
    long Get_Dir(unsigned char *, unsigned long);
    void Set_Type(gc_mc_optype);
    void Set_Load_Parameters(unsigned char, unsigned char *, unsigned char *, bool, unsigned long);
    long Is_Already_Running(void);
    char pad_0[0x4];
    unsigned long m_4;
};
void GC_DBG(unsigned long, char *, ...);
long gc_memorycard::Get_Dir(unsigned char *a1, unsigned long a2) {
    if (Is_Already_Running()) {
        return 0;
    }
    Set_Type((gc_mc_optype)3);
    Set_Load_Parameters(255, 0, a1, 0, a2);
    m_4 = a2;
    GC_DBG(2, "--------GET DIR");
    return 1;
}
