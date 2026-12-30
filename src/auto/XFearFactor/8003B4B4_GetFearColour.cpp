// @match GetFearColour__11XFearFactor
// 0x8003B4B4, 76 bytes: XFearFactor::GetFearColour(void)
struct S_gpGameWnd;
struct S_res;
struct XFearFactor;
struct S_gpGameWnd {
    char pad_0[0x768];
    unsigned long m_768;
    unsigned long m_76C;
    unsigned long m_770;
};
struct S_res {
    unsigned long m_0;
};
struct XFearFactor {
    S_res GetFearColour(void);
    char pad_0[0x4];
    unsigned long m_4;
};
extern "C" S_gpGameWnd *gpGameWnd;
S_res XFearFactor::GetFearColour(void) {
    unsigned long v1;
    v1 = m_4;
    switch (v1) {
    default:
        return *(S_res *)&gpGameWnd->m_768;
    case 1:
        return *(S_res *)&gpGameWnd->m_76C;
    case 2:
    case 3:
        return *(S_res *)&gpGameWnd->m_770;
    }
}
