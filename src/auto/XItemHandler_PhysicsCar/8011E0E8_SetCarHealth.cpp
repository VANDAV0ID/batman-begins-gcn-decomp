// @match SetCarHealth__23XItemHandler_PhysicsCarf
// 0x8011E0E8, 88 bytes: XItemHandler_PhysicsCar::SetCarHealth(float)
struct XItemHandler_PhysicsCar;
struct XObjectives;
struct XItemHandler_PhysicsCar {
    void SetCarHealth(float);
    char pad_0[0x428];
    unsigned long m_428;
    char pad_42C[0xC8];
    float m_4F4;
};
struct XObjectives {
    void SetObjective(unsigned long, unsigned long);
};
extern "C" char gPlayerObjectives[];
void XItemHandler_PhysicsCar::SetCarHealth(float a1) {
    m_4F4 = a1;
    if (m_428) {
        return;
    }
    ((XObjectives *)gPlayerObjectives)->SetObjective(0x4200083F, (long)(a1 * 1e+02f));
}
