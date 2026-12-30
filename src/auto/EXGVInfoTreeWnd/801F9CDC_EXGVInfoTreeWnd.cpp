// @match __15EXGVInfoTreeWndP14EXGeoViewerWndi
// 0x801F9CDC, 76 bytes: EXGVInfoTreeWnd::EXGVInfoTreeWnd(EXGeoViewerWnd *, int)
struct EXGVInfoTreeWnd;
struct EXGeoViewerWnd;
struct EXInfoTreeWnd;
struct EXInfoTreeWnd {
    EXInfoTreeWnd(void);
    char pad_0[0x168];
    virtual void vf_008(void);
};
struct EXGVInfoTreeWnd : EXInfoTreeWnd {
    EXGVInfoTreeWnd(EXGeoViewerWnd *, int);
    virtual void vf_00C(void);
    char pad_16C[0x50];
    EXGeoViewerWnd *m_1BC;
    unsigned long m_1C0;
};
EXGVInfoTreeWnd::EXGVInfoTreeWnd(EXGeoViewerWnd *a1, int a2) {
    m_1BC = a1;
    m_1C0 = a2;
}
