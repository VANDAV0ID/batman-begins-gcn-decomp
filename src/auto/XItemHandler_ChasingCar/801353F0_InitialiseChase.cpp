// @match InitialiseChase__23XItemHandler_ChasingCar
// 0x801353F0, 24 bytes: XItemHandler_ChasingCar::InitialiseChase(void)
struct S_v1;
struct XItemHandler_ChasingCar;
struct S_v1 {
    char pad_0[0xC0];
    unsigned long m_C0;
};
struct XItemHandler_ChasingCar {
    void InitialiseChase(void);
    char pad_0[0x524];
    unsigned long m_524;
};
void XItemHandler_ChasingCar::InitialiseChase(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_524;
    if (v1 == 0) {
        return;
    }
    v1->m_C0 = 1;
}
