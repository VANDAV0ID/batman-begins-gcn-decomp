// @match __14XGeoViewerWnd2R6EXRect
// 0x800BFF50, 84 bytes: XGeoViewerWnd2::XGeoViewerWnd2(EXRect &)
struct EXBaseWnd;
struct EXGeoViewerWnd2;
struct EXRect;
struct XGeoViewerWnd2;
struct EXBaseWnd {
    void SetRect(EXRect &);
};
struct EXGeoViewerWnd2 {
    EXGeoViewerWnd2(void);
    char pad_0[0x6C];
    unsigned long m_6C;
    char pad_70[0xF8];
    virtual void vf_008(void);
};
struct XGeoViewerWnd2 : EXGeoViewerWnd2 {
    XGeoViewerWnd2(EXRect &);
    virtual void vf_00C(void);
};
XGeoViewerWnd2::XGeoViewerWnd2(EXRect &a1) {
    ((EXBaseWnd *)this)->SetRect(a1);
    m_6C = 286;
}
