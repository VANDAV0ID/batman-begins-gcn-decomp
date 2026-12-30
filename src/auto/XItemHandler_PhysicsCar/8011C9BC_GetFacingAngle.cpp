// @match GetFacingAngle__23XItemHandler_PhysicsCar
// 0x8011C9BC, 56 bytes: XItemHandler_PhysicsCar::GetFacingAngle(void)
struct XItemHandler_PhysicsCar;
struct XItemPhysics_RacingPhysics;
struct XItemHandler_PhysicsCar {
    float GetFacingAngle(void);
    char pad_0[0x524];
    unsigned long m_524;
};
struct XItemPhysics_RacingPhysics {
    float GetFacingAngle(void);
};
float XItemHandler_PhysicsCar::GetFacingAngle(void) {
    XItemPhysics_RacingPhysics *v1;
    v1 = (XItemPhysics_RacingPhysics *)m_524;
    if (v1) {
        return v1->GetFacingAngle();
    }
    return 0.0f;
}
