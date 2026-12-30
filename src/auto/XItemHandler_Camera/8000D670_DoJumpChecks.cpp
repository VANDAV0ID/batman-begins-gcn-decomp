// @match DoJumpChecks__19XItemHandler_Camera
// 0x8000D670, 172 bytes: XItemHandler_Camera::DoJumpChecks(void)
struct S_v1;
struct XItemHandler_Camera;
struct S_v1 {
    char pad_0[0xD4];
    float m_D4;
};
struct XItemHandler_Camera {
    void DoJumpChecks(void);
    char pad_0[0x7E0];
    float m_7E0;
    char pad_7E4[0x28];
    float m_80C;
    char pad_810[0x54];
    float m_864;
    float m_868;
    char pad_86C[0x40];
    float m_8AC;
    char pad_8B0[0x54];
    float m_904;
    char pad_908[0x14];
    unsigned long m_91C;
    char pad_920[0x8];
    unsigned char m_928;
    char pad_929[0x7B];
    float m_9A4;
    char pad_9A8[0x4];
    float m_9AC;
};
extern "C" unsigned long gpPlayerItem;
void XItemHandler_Camera::DoJumpChecks(void) {
    S_v1 *v1;
    unsigned long v2;
    float v3;
    float v4;
    float v5;
    float v6;
    float v7;
    float v8;
    float v10;
    v1 = (S_v1 *)gpPlayerItem;
    v2 = m_91C;
    v3 = v1->m_D4;
    m_928 = 1;
    m_904 = v3;
    if (v2) {
        return;
    }
    v4 = m_9AC;
    if (!(v4 < 0.6f)) {
        return;
    }
    v5 = m_9A4;
    if (!(v5 > 1.0f)) {
        return;
    }
    v6 = m_80C;
    if (v6 != 0.0f) {
        return;
    }
    v7 = m_864;
    v8 = m_868;
    if (v7 > v8) {
        m_8AC = 0.1f;
    } else {
        m_8AC = -0.1f;
    }
    v10 = m_9A4;
    m_7E0 = 0.25f;
    if (!(v10 > 1.5707964f)) {
        return;
    }
    m_9A4 = 1.5707964f;
}
