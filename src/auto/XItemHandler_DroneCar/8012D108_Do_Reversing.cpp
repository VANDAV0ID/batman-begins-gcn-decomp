// @match Do_Reversing__21XItemHandler_DroneCar
// 0x8012D108, 148 bytes: XItemHandler_DroneCar::Do_Reversing(void)
struct S_v1;
struct XItemHandler_DroneCar;
struct S_v1 {
    char pad_0[0x190];
    float m_190;
};
struct XItemHandler_DroneCar {
    void Do_Reversing(void);
    void InitialisePatrol(void);
    char pad_0[0x420];
    float m_420;
    char pad_424[0xAC];
    unsigned long m_4D0;
    char pad_4D4[0x50];
    unsigned long m_524;
    char pad_528[0x28];
    unsigned long m_550;
    unsigned long m_554;
    char pad_558[0x4];
    unsigned long m_55C;
};
void XItemHandler_DroneCar::Do_Reversing(void) {
    S_v1 *v1;
    unsigned long v2;
    unsigned long v3;
    long v4;
    v1 = (S_v1 *)m_524;
    if (v1 == 0) {
        return;
    }
    if (m_4D0 != 1) {
        return;
    }
    v1->m_190 = -0.5f;
    v2 = m_55C;
    if ((v2 <= 6 || !(m_420 > 1.0f)) && v2 <= 300) {
        return;
    }
    v3 = m_550;
    v4 = 1;
    if (v4 == v3) {
        return;
    }
    m_554 = v3;
    m_550 = v4;
    m_55C = 0;
    InitialisePatrol();
}
