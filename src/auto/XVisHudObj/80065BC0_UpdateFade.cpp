// @match UpdateFade__10XVisHudObj
// 0x80065BC0, 292 bytes: XVisHudObj::UpdateFade(void)
struct S_v1;
struct XVisHudObj;
struct S_v1 {
    char pad_0[0x4];
    unsigned char m_4;
    char pad_5[0x3];
    unsigned long m_8;
    unsigned long m_C;
};
struct XVisHudObj {
    long UpdateFade(void);
    long GetEffectData(void);
    void DoFadeFinish(void);
    char pad_0[0xFC];
    float m_FC;
    char pad_100[0x84];
    float m_184;
};
long XVisHudObj::UpdateFade(void) {
    S_v1 *v1;
    float v2;
    float v3;
    unsigned long v4;
    v1 = (S_v1 *)GetEffectData();
    if (v1) {
        if (v1->m_4) {
            v2 = (float)(double)(long)v1->m_8 / (float)(double)(long)v1->m_C;
            m_FC = v2;
            m_184 = v2;
        } else {
            v3 = 1.0f - (float)(double)(long)v1->m_8 / (float)(double)(long)v1->m_C;
            m_FC = v3;
            m_184 = v3;
        }
        v4 = v1->m_8 + 1;
        v1->m_8 = v4;
        if (v1 != 0 && (long)v4 < (long)v1->m_C) {
            goto L7;
        }
    }
    DoFadeFinish();
L7:;
    return 1;
}
