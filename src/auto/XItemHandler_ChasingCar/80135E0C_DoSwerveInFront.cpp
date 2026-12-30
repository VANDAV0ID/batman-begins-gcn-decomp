// @match DoSwerveInFront__23XItemHandler_ChasingCar
// 0x80135E0C, 128 bytes: XItemHandler_ChasingCar::DoSwerveInFront(void)
struct S_XItemHandler_ChasingCar_524;
struct XItemHandler_ChasingCar;
struct XItemHandler_PhysicsCar;
struct S_XItemHandler_ChasingCar_524 {
    char pad_0[0x188];
    float m_188;
    char pad_18C[0x4];
    float m_190;
    float m_194;
};
struct XItemHandler_ChasingCar {
    void DoSwerveInFront(void);
    char pad_0[0x524];
    S_XItemHandler_ChasingCar_524 *m_524;
};
struct XItemHandler_PhysicsCar {
    float GetSpeedMPH(void);
};
void XItemHandler_ChasingCar::DoSwerveInFront(void) {
    if (((XItemHandler_PhysicsCar *)this)->GetSpeedMPH() < 1.0f) {
        m_524->m_188 = 0.0f;
        m_524->m_190 = 0.0f;
        m_524->m_194 = 0.0f;
        return;
    }
    m_524->m_188 = 1.0f;
    m_524->m_190 = 0.0f;
    m_524->m_194 = 1.0f;
}
