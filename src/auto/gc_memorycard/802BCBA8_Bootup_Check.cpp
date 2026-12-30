// @match Bootup_Check__13gc_memorycardUl
// 0x802BCBA8, 104 bytes: gc_memorycard::Bootup_Check(unsigned long)
enum gc_mc_optype { gc_mc_optype_0 };
struct gc_memorycard;
struct gc_memorycard {
    long Bootup_Check(unsigned long);
    long Is_Already_Running(void);
    void Set_Type(gc_mc_optype);
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0xD0];
    unsigned long m_D8;
};
void GC_DBG(unsigned long, char *, ...);
long gc_memorycard::Bootup_Check(unsigned long a1) {
    long v1;
    v1 = Is_Already_Running();
    if (v1) {
        return 0;
    }
    Set_Type((gc_mc_optype)1);
    m_4 = a1;
    m_D8 = v1;
    GC_DBG(2, "--------BOOTUP");
    return 1;
}
