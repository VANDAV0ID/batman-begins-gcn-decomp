// @match ShiftGearDown__23XItemHandler_PhysicsCar
// 0x8011CEDC, 168 bytes: XItemHandler_PhysicsCar::ShiftGearDown(void)
struct S_gpGameWnd;
struct XItemHandler;
struct XItemHandler_PhysicsCar;
struct S_gpGameWnd {
    char pad_0[0x824];
    unsigned char m_824;
};
struct XItemHandler {
    void StartSound(unsigned long, long, long);
};
struct XItemHandler_PhysicsCar {
    void ShiftGearDown(void);
    long IsInAir(void);
    char pad_0[0x428];
    unsigned long m_428;
    char pad_42C[0xC];
    unsigned long m_438;
    char pad_43C[0x8];
    float m_444;
};
extern "C" S_gpGameWnd *gpGameWnd;
void XItemHandler_PhysicsCar::ShiftGearDown(void) {
    long v1;
    unsigned long v2;
    if (!(m_444 > 0.041665f)) {
        return;
    }
    v1 = IsInAir();
    if (v1) {
        return;
    }
    v2 = m_438 + -1;
    m_438 = v2;
    if ((long)v2 < 0) {
        m_438 = v1;
        return;
    }
    m_444 = 0.0f;
    if (gpGameWnd->m_824 == 0) {
        return;
    }
    if (v2 == 0) {
        return;
    }
    if (m_428) {
        return;
    }
    ((XItemHandler *)this)->StartSound(0x1AF013AB, -1, 0);
}
