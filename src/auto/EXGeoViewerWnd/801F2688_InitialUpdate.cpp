// @match InitialUpdate__14EXGeoViewerWnd
// 0x801F2688, 120 bytes: EXGeoViewerWnd::InitialUpdate(void)
struct EXGeoViewerWnd;
struct EXMenu;
struct EXWnd;
struct S_EXGeoViewerWnd_D8;
struct EXGeoViewerWnd {
    long InitialUpdate(void);
    char pad_0[0x6C];
    unsigned long m_6C;
    char pad_70[0x68];
    S_EXGeoViewerWnd_D8 *m_D8;
};
struct EXMenu {
    void Open(EXWnd *, long, long);
};
struct S_EXGeoViewerWnd_D8 {
    unsigned char m_0;
    char pad_1[0x13];
    unsigned char m_14;
    unsigned char m_15;
    unsigned char m_16;
};
long EXGeoViewerWnd::InitialUpdate(void) {
    unsigned long v1;
    v1 = (m_6C ^ 1) & 1;
    if (v1) {
        m_D8->m_0 = 1;
        m_D8->m_15 = 0;
        m_D8->m_14 = 0;
        m_D8->m_16 = 1;
        ((EXMenu *)m_D8)->Open((EXWnd *)this, 0, 0);
    } else {
        m_D8->m_0 = v1;
    }
    return 1;
}
