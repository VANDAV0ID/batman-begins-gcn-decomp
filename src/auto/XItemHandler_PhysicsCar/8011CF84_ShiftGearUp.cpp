// @match ShiftGearUp__23XItemHandler_PhysicsCar
// 0x8011CF84, 176 bytes: XItemHandler_PhysicsCar::ShiftGearUp(void)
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
    void ShiftGearUp(void);
    long IsInAir(void);
    char pad_0[0x428];
    unsigned long m_428;
    char pad_42C[0xC];
    unsigned long m_438;
    char pad_43C[0x8];
    float m_444;
};
extern "C" S_gpGameWnd *gpGameWnd;
void XItemHandler_PhysicsCar::ShiftGearUp(void) {
    unsigned long v1;
    if (!(m_444 > 0.16666f)) {
        return;
    }
    if (IsInAir()) {
        return;
    }
    v1 = m_438 + 1;
    m_438 = v1;
    if ((long)v1 > 5) {
        m_438 = 5;
        return;
    }
    m_444 = 0.0f;
    if (gpGameWnd->m_824 == 0) {
        return;
    }
    if (v1 == 1) {
        return;
    }
    if (m_428) {
        return;
    }
    ((XItemHandler *)this)->StartSound(0x1AF013AD, -1, 0);
}
