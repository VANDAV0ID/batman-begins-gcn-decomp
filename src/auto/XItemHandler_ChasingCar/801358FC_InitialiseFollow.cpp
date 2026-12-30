// @match InitialiseFollow__23XItemHandler_ChasingCar
// 0x801358FC, 16 bytes: XItemHandler_ChasingCar::InitialiseFollow(void)
struct XItemHandler_ChasingCar;
struct XItemHandler_ChasingCar {
    void InitialiseFollow(void);
    char pad_0[0x5AC];
    float m_5AC;
};
void XItemHandler_ChasingCar::InitialiseFollow(void) {
    m_5AC = 0.0f;
}
