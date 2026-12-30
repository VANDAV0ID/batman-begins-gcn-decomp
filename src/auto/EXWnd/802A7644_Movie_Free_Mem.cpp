// @match Movie_Free_Mem__5EXWnd
// 0x802A7644, 112 bytes: EXWnd::Movie_Free_Mem(void)
struct EXMemHeap;
struct EXWnd;
struct EXMemHeap {
    void EXFree(void *);
    static void ForceCompactHeaps(void);
};
struct EXWnd {
    void Movie_Free_Mem(void);
    char pad_0[0x16C];
    unsigned long m_16C;
    unsigned long m_170;
};
extern "C" EXMemHeap *lbl_803A95F4[];
extern "C" unsigned long pMovie_XtraMem;
void EXWnd::Movie_Free_Mem(void) {
    unsigned long v1;
    unsigned long v2;
    v1 = m_16C;
    if (v1) {
        lbl_803A95F4[0]->EXFree((void *)v1);
        m_16C = 0;
    }
    v2 = m_170;
    if (v2) {
        lbl_803A95F4[0]->EXFree((void *)v2);
        m_170 = 0;
        pMovie_XtraMem = 0;
    }
    EXMemHeap::ForceCompactHeaps();
}
