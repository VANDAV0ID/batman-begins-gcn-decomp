// @match UpdateImpactMovement__12XItemHandler
// 0x8015152C, 292 bytes: XItemHandler::UpdateImpactMovement(void)
struct S_XItemHandler_0;
struct S_v1;
struct S_v2;
struct XItemHandler;
struct S_XItemHandler_0 {
    char pad_0[0x150];
    unsigned long m_150;
};
struct S_v1 {
    char pad_0[0x6];
    unsigned short m_6;
    char pad_8[0xA0];
    float m_A8;
    char pad_AC[0x14];
    unsigned short m_C0;
    char pad_C2[0x36];
    float m_F8;
};
struct S_v2 {
    char pad_0[0x8];
    float m_8;
};
struct XItemHandler {
    void UpdateImpactMovement(void);
    S_XItemHandler_0 *m_0;
    char pad_4[0x220];
    float m_224;
    float m_228;
    float m_22C;
};
float Cephes_Sinf(float);
float Cephes_Cosf(float);
void XItemHandler::UpdateImpactMovement(void) {
    S_v1 *v1;
    S_v2 *v2;
    float v3;
    float v4;
    float v5;
    if (m_228 == 0.0f) {
        return;
    }
    v1 = (S_v1 *)m_0->m_150;
    if (v1 == 0) {
        return;
    }
    if (((v1->m_A8 < 0.0f && (v1->m_6 & 1) != 0) && ((v1->m_C0 ^ 1) & 1) != 0) && m_22C > 0.9f) {
        m_22C = 0.9f;
    }
    if ((v1->m_6 & 2) != 0 && m_22C != 1.0f) {
        m_22C = 0.5f;
        return;
    }
    v2 = (S_v2 *)((char *)v1 + 248);
    v3 = v1->m_F8;
    v1->m_F8 = Cephes_Sinf(m_224) * m_228 + v3;
    v4 = v2->m_8;
    v2->m_8 = Cephes_Cosf(m_224) * m_228 + v4;
    v5 = m_228 * m_22C;
    m_228 = v5;
    if (!(v5 < 0.01f)) {
        return;
    }
    m_228 = 0.0f;
}
