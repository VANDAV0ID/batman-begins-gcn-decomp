// @match Load_File__13gc_memorycardUcPUcT2Ul
// 0x802BCCD0, 140 bytes: gc_memorycard::Load_File(unsigned char, unsigned char *, unsigned char *, unsigned long)
enum gc_mc_optype { gc_mc_optype_0 };
struct gc_memorycard;
struct gc_memorycard {
    long Load_File(unsigned char, unsigned char *, unsigned char *, unsigned long);
    void Set_Type(gc_mc_optype);
    void Set_Load_Parameters(unsigned char, unsigned char *, unsigned char *, bool, unsigned long);
    long Is_Already_Running(void);
    char pad_0[0x4];
    unsigned long m_4;
};
void GC_DBG(unsigned long, char *, ...);
long gc_memorycard::Load_File(unsigned char a1, unsigned char *a2, unsigned char *a3, unsigned long a4) {
    if (Is_Already_Running()) {
        return 0;
    }
    Set_Type((gc_mc_optype)3);
    Set_Load_Parameters(a1, a2, a3, 1, a4);
    m_4 = a4;
    GC_DBG(2, "--------LOAD");
    return 1;
}
