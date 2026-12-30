// @match DoLedgeHang__12XItemPhysicsP12XItemHandlerR15EXGrabPointTemp
// 0x800B98B0, 124 bytes: XItemPhysics::DoLedgeHang(XItemHandler *, EXGrabPointTemp &)
struct EXGrabPointTemp;
struct S_v1;
struct S_v2;
struct XItem;
struct XItemHandler;
struct XItemPhysics;
struct S_v1 {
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
    long DoLedgeHang(XItemHandler *, EXGrabPointTemp &);
    void AddTempChild(XItem *);
    unsigned long m_0;
    char pad_4[0xC0];
    unsigned long m_C4;
};
long XItemPhysics::DoLedgeHang(XItemHandler *a1, EXGrabPointTemp &a2) {
    S_v1 *v1;
    S_v2 *v2;
    long v3;
    XItem *v4;
    v1 = (S_v1 *)m_0;
    if (v1) {
        v2 = (S_v2 *)v1->m_154;
        if (v2) {
            v3 = 1;
            if ((v2->m_64 & 8) == 0) {
                v3 = 0;
            }
            if (v3) {
                v2->m_68 |= 4;
            }
        }
    }
    v4 = (XItem *)a1->m_0;
    if (v4 != 0 && m_C4 == 0) {
        AddTempChild(v4);
    }
    return 1;
}
