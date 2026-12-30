// @match InitialiseSwerveInFront__23XItemHandler_ChasingCar
// 0x80135DFC, 16 bytes: XItemHandler_ChasingCar::InitialiseSwerveInFront(void)
struct S_XItemHandler_ChasingCar_524;
struct XItemHandler_ChasingCar;
struct S_XItemHandler_ChasingCar_524 {
    char pad_0[0xC0];
    unsigned long m_C0;
};
struct XItemHandler_ChasingCar {
    void InitialiseSwerveInFront(void);
    char pad_0[0x524];
    S_XItemHandler_ChasingCar_524 *m_524;
};
void XItemHandler_ChasingCar::InitialiseSwerveInFront(void) {
    m_524->m_C0 = 1;
}
