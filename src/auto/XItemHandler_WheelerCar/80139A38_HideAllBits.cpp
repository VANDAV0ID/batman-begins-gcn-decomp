// @match HideAllBits__23XItemHandler_WheelerCar
// 0x80139A38, 108 bytes: XItemHandler_WheelerCar::HideAllBits(void)
struct S_v1;
struct S_v2;
struct S_v3;
struct XItemHandler_WheelerCar;
struct S_v1 {
    char pad_0[0xC];
    short m_C;
};
struct S_v2 {
    char pad_0[0xC];
    short m_C;
};
struct S_v3 {
    char pad_0[0xC];
    short m_C;
};
struct XItemHandler_WheelerCar {
    void HideAllBits(void);
    void HideBits(void);
    unsigned long m_0;
    char pad_4[0x544];
    unsigned long m_548;
    unsigned long m_54C;
};
void XItemHandler_WheelerCar::HideAllBits(void) {
    S_v1 *v1;
    S_v2 *v2;
    S_v3 *v3;
    HideBits();
    v1 = (S_v1 *)m_548;
    if (v1) {
        v1->m_C &= -2;
    }
    v2 = (S_v2 *)m_54C;
    if (v2) {
        v2->m_C &= -2;
    }
    v3 = (S_v3 *)m_0;
    v3->m_C &= -2;
}
