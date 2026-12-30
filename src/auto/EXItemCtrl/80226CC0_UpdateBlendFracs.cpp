// @match UpdateBlendFracs__10EXItemCtrlf
// 0x80226CC0, 92 bytes: EXItemCtrl::UpdateBlendFracs(float)
struct EXItemCtrl;
struct S_EXItemCtrl_2C;
struct S_v1;
struct EXItemCtrl {
    void UpdateBlendFracs(float);
    char pad_0[0x2C];
    S_EXItemCtrl_2C *m_2C;
    char pad_30[0x4];
    unsigned long m_34;
};
struct S_EXItemCtrl_2C {
    float m_0;
};
struct S_v1 {
    float m_0;
};
void EXItemCtrl::UpdateBlendFracs(float a1) {
    S_v1 *v1;
    float v2;
    float v3;
    float v4;
    v1 = (S_v1 *)m_34;
    v2 = v1->m_0;
    if (v2 == 0.0f) {
        return;
    }
    v3 = m_2C->m_0;
    v4 = v2 * a1 + v3;
    if (v4 > 1.0f) {
        v1->m_0 = 0.0f;
        v4 = 1.0f;
    } else {
        if (v3 < 0.0f) {
            v4 = 0.0f;
            v1->m_0 = v4;
        }
    }
    m_2C->m_0 = v4;
}
