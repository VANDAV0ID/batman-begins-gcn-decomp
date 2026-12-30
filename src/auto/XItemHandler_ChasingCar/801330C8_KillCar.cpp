// @match KillCar__23XItemHandler_ChasingCarSc
// 0x801330C8, 20 bytes: XItemHandler_ChasingCar::KillCar(signed char)
struct S_v1;
struct XItemHandler_ChasingCar;
struct S_v1 {
    char pad_0[0xC];
    short m_C;
};
struct XItemHandler_ChasingCar {
    void KillCar(signed char);
    unsigned long m_0;
};
void XItemHandler_ChasingCar::KillCar(signed char a1) {
    S_v1 *v1;
    v1 = (S_v1 *)m_0;
    v1->m_C |= 16;
}
