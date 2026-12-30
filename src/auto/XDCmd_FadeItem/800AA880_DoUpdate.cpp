// @match DoUpdate__14XDCmd_FadeItem
// 0x800AA880, 260 bytes: XDCmd_FadeItem::DoUpdate(void)
struct S_XDCmd_FadeItem_0;
struct S_v4;
struct S_v5;
struct S_v6;
struct XDCmd_FadeItem;
struct XTimeStore;
struct S_XDCmd_FadeItem_0 {
    unsigned long m_0;
};
struct S_v4 {
    char pad_0[0x68];
    short m_68;
};
struct S_v5 {
    char pad_0[0x50];
    float m_50;
};
struct S_v6 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XDCmd_FadeItem_base {
    S_XDCmd_FadeItem_0 *m_0;
    char pad_4[0x4];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void ActivationComplete(void);
};
struct XDCmd_FadeItem : XDCmd_FadeItem_base {
    void DoUpdate(void);
    unsigned char m_C;
    signed char m_D;
    char pad_E[0x2];
    float m_10;
    char pad_14[0x4];
    float m_18;
};
struct XTimeStore {
    void IncTime(float);
};
void XDCmd_FadeItem::DoUpdate(void) {
    signed char v1;
    float v2;
    float v3;
    S_v4 *v4;
    S_v5 *v5;
    S_v6 *v6;
    if (m_C == 0) {
        return;
    }
    v1 = m_D;
    if (v1) {
        ((XTimeStore *)((char *)this + 24))->IncTime(-1.0f);
        if (!(m_18 <= 0.0f)) {
            return;
        }
        m_18 = m_10;
        m_D = 0;
        return;
    }
    ((XTimeStore *)((char *)this + 24))->IncTime(-1.0f);
    v2 = m_18;
    if (v2 <= 0.0f) {
        ActivationComplete();
        m_C = v1;
        return;
    }
    v4 = (S_v4 *)m_0->m_0;
    v3 = v2 / m_10;
    v4->m_68 |= 2;
    v5 = (S_v5 *)m_0->m_0;
    v6 = (S_v6 *)((char *)v5 + 80);
    v5->m_50 = 1.0f;
    v6->m_4 = 1.0f;
    v6->m_C = v3;
    v6->m_8 = 1.0f;
}
