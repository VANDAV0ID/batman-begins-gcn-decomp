// @match _._11XObjViewWnd
// 0x800BF884, 100 bytes: XObjViewWnd::~XObjViewWnd(void)
struct EXGeoViewerWnd;
struct S_v1;
struct XObjViewWnd;
struct S_v1_base {
    char pad_0[0x168];
    virtual ~S_v1_base(void);
};
struct S_v1 : S_v1_base {
};
struct EXGeoViewerWnd {
    ~EXGeoViewerWnd(void);
    char pad_0[0x168];
    virtual void vf_008(void);
};
struct XObjViewWnd : EXGeoViewerWnd {
    ~XObjViewWnd(void);
    virtual void vf_00C(void);
    char pad_16C[0x304];
    unsigned long m_470;
};
XObjViewWnd::~XObjViewWnd(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_470;
    delete v1;
}
