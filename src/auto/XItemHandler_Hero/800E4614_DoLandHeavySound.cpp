// @match DoLandHeavySound__17XItemHandler_Hero
// 0x800E4614, 116 bytes: XItemHandler_Hero::DoLandHeavySound(void)
struct S_v3;
struct XItemHandler;
struct XItemHandler_Hero;
struct S_v3 {
    char pad_0[0x8];
    unsigned long m_8;
    char pad_C[0x4];
    unsigned long m_10;
};
struct XItemHandler {
    void StartSound(unsigned long, long, long);
};
struct XItemHandler_Hero {
    void DoLandHeavySound(void);
    char pad_0[0x3E4];
    unsigned long m_3E4;
    unsigned char m_3E8;
    char pad_3E9[0xDF];
    float m_4C8;
};
void XItemHandler_Hero::DoLandHeavySound(void) {
    long v1;
    signed char v2;
    S_v3 *v3;
    if (m_3E8) {
        return;
    }
    v1 = 100;
    v2 = m_4C8 > 0.0f;
    if (v2) {
        v1 = 60;
    }
    v3 = (S_v3 *)m_3E4;
    if (v3 == 0) {
        return;
    }
    if (v3->m_8 == -1) {
        return;
    }
    ((XItemHandler *)this)->StartSound(v3->m_10, v1, 0);
}
