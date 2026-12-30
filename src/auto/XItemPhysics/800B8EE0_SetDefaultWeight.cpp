// @match SetDefaultWeight__12XItemPhysics
// 0x800B8EE0, 164 bytes: XItemPhysics::SetDefaultWeight(void)
struct S_XItemPhysics_0;
struct S_XItemPhysics_0_14C;
struct XItemPhysics;
struct S_XItemPhysics_0 {
    char pad_0[0x14C];
    S_XItemPhysics_0_14C *m_14C;
};
struct S_XItemPhysics_0_14C {
    char pad_0[0x3D4];
    unsigned long m_3D4;
};
struct XItemPhysics {
    void SetDefaultWeight(void);
    S_XItemPhysics_0 *m_0;
    char pad_4[0xB0];
    float m_B4;
    char pad_B8[0x104];
    float m_1BC;
};
void XItemPhysics::SetDefaultWeight(void) {
    unsigned long v1;
    unsigned long v2;
    v1 = m_0->m_14C->m_3D4;
    if ((v1 & 0xFF000000) == 0x1000000) {
        m_B4 = m_1BC * 4e+03f;
        return;
    }
    v2 = v1 & 0xFFFF0000;
    if (v2 == 0x40030000) {
L3:;
        m_B4 = 1e+03f;
        return;
    }
    if (v2 == 0x40040000) {
        goto L3;
    }
    if (v2 == 0x40000000) {
L6:;
        m_B4 = 5e+02f;
        return;
    }
    if (v2 == 0x40010000 || v2 == 0x40020000) {
        goto L6;
    }
    m_B4 = 0.0f;
}
