// @match DoLedgeHang__17XItemPhysics_PathP12XItemHandlerR15EXGrabPointTemp
// 0x800BA434, 96 bytes: XItemPhysics_Path::DoLedgeHang(XItemHandler *, EXGrabPointTemp &)
struct EXGrabPointTemp;
struct S_XItemPhysics_Path_0;
struct S_v2;
struct XItem;
struct XItemHandler;
struct XItemPhysics;
struct XItemPhysics_Path;
struct S_XItemPhysics_Path_0 {
    char pad_0[0x154];
    unsigned long m_154;
};
struct S_v2 {
    char pad_0[0x64];
    unsigned long m_64;
    unsigned long m_68;
};
struct XItemHandler {
    unsigned long m_0;
};
struct XItemPhysics {
    void AddTempChild(XItem *);
};
struct XItemPhysics_Path {
    long DoLedgeHang(XItemHandler *, EXGrabPointTemp &);
    S_XItemPhysics_Path_0 *m_0;
};
long XItemPhysics_Path::DoLedgeHang(XItemHandler *a1, EXGrabPointTemp &a2) {
    long v1;
    S_v2 *v2;
    XItem *v3;
    v1 = 1;
    v2 = (S_v2 *)m_0->m_154;
    if ((v2->m_64 & 8) == 0) {
        v1 = 0;
    }
    if (v1) {
        v2->m_68 |= 4;
    }
    v3 = (XItem *)a1->m_0;
    if (v3) {
        ((XItemPhysics *)this)->AddTempChild(v3);
    }
    return 1;
}
