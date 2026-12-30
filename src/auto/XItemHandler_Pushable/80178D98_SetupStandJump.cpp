// @match SetupStandJump__21XItemHandler_Pushable
// 0x80178D98, 104 bytes: XItemHandler_Pushable::SetupStandJump(void)
struct S_v1;
struct S_v1_154;
struct S_v4;
struct XItemHandler_Pushable;
struct S_v1 {
    char pad_0[0x150];
    unsigned long m_150;
    S_v1_154 *m_154;
};
struct S_v1_154 {
    char pad_0[0x98];
    unsigned long m_98;
};
struct S_v4 {
    char pad_0[0xA8];
    float m_A8;
};
struct XItemHandler_Pushable {
    void SetupStandJump(void);
    unsigned long m_0;
    char pad_4[0x548];
    unsigned long m_54C;
};
void XItemHandler_Pushable::SetupStandJump(void) {
    S_v1 *v1;
    float v2;
    long v3;
    S_v4 *v4;
    unsigned long v5;
    long v6;
    v1 = (S_v1 *)m_0;
    v2 = 3.0f;
    v3 = 1;
    v4 = (S_v4 *)v1->m_150;
    v5 = v1->m_154->m_98;
    if ((v5 & 32) == 0) {
        v3 = 0;
    }
    if (v3) {
        v2 = 2.0f;
    }
    v6 = 1;
    if ((v5 & 64) == 0) {
        v6 = 0;
    }
    if (v6) {
        v2 = 1.0f;
    }
    v4->m_A8 = v2;
    m_54C = 3;
}
