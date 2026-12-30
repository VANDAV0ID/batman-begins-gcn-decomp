// @match CheckHealth__11XFearFactor
// 0x8003BDBC, 128 bytes: XFearFactor::CheckHealth(void)
struct S_v1;
struct S_v3;
struct XFearFactor;
struct S_v1 {
    char pad_0[0x4CC];
    unsigned long m_4CC;
};
struct S_v3 {
    char pad_0[0x8];
    signed char m_8;
};
struct XFearFactor {
    void CheckHealth(void);
    void SetFear(float);
    char pad_0[0xC];
    float m_C;
    char pad_10[0x8];
    float m_18;
    unsigned long m_1C;
    float m_20;
    unsigned long m_24;
    char pad_28[0x1C];
    unsigned long m_44;
};
void XFearFactor::CheckHealth(void) {
    S_v1 *v1;
    unsigned long v2;
    S_v3 *v3;
    signed char v4;
    float v5;
    float v6;
    unsigned long v7;
    float v8;
    float v9;
    v1 = (S_v1 *)m_44;
    v2 = m_24;
    v3 = (S_v3 *)v1->m_4CC;
    v4 = v3->m_8;
    if (v2 != 0 && v4 <= (long)v2) {
        v5 = m_C;
        v6 = m_20;
        if (!(v5 < v6)) {
            return;
        }
        SetFear(v6);
        return;
    }
    v7 = m_1C;
    if (v7 == 0) {
        return;
    }
    if (v4 > (long)v7) {
        return;
    }
    v8 = m_C;
    v9 = m_18;
    if (!(v8 < v9)) {
        return;
    }
    SetFear(v9);
}
