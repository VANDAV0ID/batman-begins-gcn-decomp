// @match Save_File__13gc_memorycardUcPUcT2PcT4Ul
// 0x802BCC10, 192 bytes: gc_memorycard::Save_File(unsigned char, unsigned char *, unsigned char *, char *, char *, unsigned long)
struct TEXPalette;
enum gc_mc_optype { gc_mc_optype_0 };
struct gc_memorycard;
struct gc_memorycard {
    long Save_File(unsigned char, unsigned char *, unsigned char *, char *, char *, unsigned long);
    void Set_Type(gc_mc_optype);
    void Set_Save_Parameters(unsigned char, unsigned char *, unsigned char *, TEXPalette *, unsigned char, char *, char *);
    void Set_Load_Parameters(unsigned char, unsigned char *, unsigned char *, bool, unsigned long);
    long Is_Already_Running(void);
    char pad_0[0x4];
    unsigned long m_4;
};
void GC_DBG(unsigned long, char *, ...);
extern "C" char lbl_802E2E23[];
long gc_memorycard::Save_File(unsigned char a1, unsigned char *a2, unsigned char *a3, char *a4, char *a5, unsigned long a6) {
    if (Is_Already_Running()) {
        return 0;
    }
    Set_Type((gc_mc_optype)4);
    Set_Save_Parameters(a1, a2, a3, (TEXPalette *)((long)lbl_802E2E23 & -32), 1, a4, a5);
    Set_Load_Parameters(255, 0, a3, 1, 0);
    m_4 = a6;
    GC_DBG(2, "--------SAVE");
    return 1;
}
