// @match MovieCheckFreeMem__5EXWnd
// 0x802A78A8, 88 bytes: EXWnd::MovieCheckFreeMem(void)
struct EXWnd;
struct EXWnd {
    long MovieCheckFreeMem(void);
    void Movie_Alloc_Mem(void);
    void Movie_Free_Mem(void);
    char pad_0[0x16C];
    unsigned long m_16C;
    unsigned long m_170;
};
long EXWnd::MovieCheckFreeMem(void) {
    long v1;
    v1 = 0;
    Movie_Alloc_Mem();
    if (m_16C != 0 && m_170 != 0) {
        v1 = 1;
    }
    Movie_Free_Mem();
    return v1;
}
