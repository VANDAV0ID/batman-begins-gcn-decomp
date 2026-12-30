// @match _._15EXGVInfoTreeWnd
// 0x801F9D28, 80 bytes: EXGVInfoTreeWnd::~EXGVInfoTreeWnd(void)
struct EXGVInfoTreeWnd;
struct EXGeoViewerWnd;
struct EXInfoTreeWnd;
struct EXGeoViewerWnd {
    void RemoveInfoTree(int);
};
struct EXInfoTreeWnd {
    ~EXInfoTreeWnd(void);
    char pad_0[0x168];
    virtual void vf_008(void);
};
struct EXGVInfoTreeWnd : EXInfoTreeWnd {
    ~EXGVInfoTreeWnd(void);
    virtual void vf_00C(void);
    char pad_16C[0x50];
    EXGeoViewerWnd *m_1BC;
    unsigned long m_1C0;
};
EXGVInfoTreeWnd::~EXGVInfoTreeWnd(void) {
    m_1BC->RemoveInfoTree(m_1C0);
}
