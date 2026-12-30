// @match MovieClose__5EXWnd
// 0x802A7860, 72 bytes: EXWnd::MovieClose(void)
struct EXWnd;
struct EXWnd {
    void MovieClose(void);
    void Movie_Free_Mem(void);
    char pad_0[0x8A];
    unsigned char m_8A;
    char pad_8B[0xE1];
    unsigned long m_16C;
};
void GC_Mov_Stop(void);
void EXWnd::MovieClose(void) {
    GC_Mov_Stop();
    if (m_16C) {
        Movie_Free_Mem();
    }
    m_8A = 1;
}
