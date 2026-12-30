// @match UpdateDampedRevs__23XItemHandler_PhysicsCar
// 0x8011D034, 100 bytes: XItemHandler_PhysicsCar::UpdateDampedRevs(void)
struct XItemHandler_PhysicsCar;
struct XItemHandler_PhysicsCar {
    void UpdateDampedRevs(void);
    long IsInAir(void);
    char pad_0[0x43C];
    float m_43C;
    float m_440;
};
void XItemHandler_PhysicsCar::UpdateDampedRevs(void) {
    float v1;
    float v2;
    if (IsInAir() == 0) {
        v1 = m_440;
        v2 = m_43C;
        m_440 = (v2 - v1) * 0.5f + v1;
    } else {
        v1 = m_440;
        v2 = m_43C;
        m_440 = (v2 - v1) * 0.15f + v1;
    }
}
