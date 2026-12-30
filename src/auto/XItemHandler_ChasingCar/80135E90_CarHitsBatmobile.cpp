// @match CarHitsBatmobile__23XItemHandler_ChasingCarP22XItemHandler_BatmobilefG8EXVector
// 0x80135E90, 88 bytes: XItemHandler_ChasingCar::CarHitsBatmobile(XItemHandler_Batmobile *, float, EXVector)
struct EXVector;
struct XItemHandler_Batmobile;
struct XItemHandler_ChasingCar;
struct EXVector {
    long m_0[4];
};
struct XItemHandler_ChasingCar {
    void CarHitsBatmobile(XItemHandler_Batmobile *, float, EXVector);
    void InitialiseChase(void);
    char pad_0[0x55C];
    unsigned long m_55C;
    unsigned long m_560;
    char pad_564[0x4];
    unsigned long m_568;
    char pad_56C[0x40];
    float m_5AC;
};
void XItemHandler_ChasingCar::CarHitsBatmobile(XItemHandler_Batmobile *a1, float a2, EXVector a3) {
    unsigned long v1;
    v1 = m_55C;
    if (v1 != 2) {
        return;
    }
    m_560 = v1;
    m_55C = 1;
    m_568 = 0;
    InitialiseChase();
    m_5AC = 0.0f;
}
