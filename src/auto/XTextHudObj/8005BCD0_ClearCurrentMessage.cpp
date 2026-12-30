// @match ClearCurrentMessage__11XTextHudObj
// 0x8005BCD0, 156 bytes: XTextHudObj::ClearCurrentMessage(void)
struct XEffectMng;
struct XString;
struct XTextHudObj;
struct XEffectMng {
    void ReleaseAll(void);
    void Enable(signed char);
};
struct XString {
    void ClearString(void);
    char pad_0[0x14];
    unsigned long m_14;
    unsigned long m_18;
};
struct XTextHudObj {
    void ClearCurrentMessage(void);
    void SetTextState(long);
    unsigned char m_0;
    char pad_1[0x4B];
    unsigned long m_4C;
    unsigned long m_50;
    unsigned long m_54;
    char pad_58[0x10];
    unsigned long m_68;
    char pad_6C[0x4C];
    short m_B8;
    short m_BA;
};
void XTextHudObj::ClearCurrentMessage(void) {
    XString *v1;
    XEffectMng *v2;
    unsigned long v3;
    unsigned long v4;
    v1 = (XString *)((char *)this + 28);
    v2 = (XEffectMng *)((char *)this + 108);
    v1->ClearString();
    v1->m_14 = 0;
    v1->m_18 = 0;
    v2->ReleaseAll();
    v2->Enable(0);
    ((XString *)((char *)this + 56))->ClearString();
    m_4C = -1;
    m_50 = 0;
    m_54 = 0;
    m_B8 = 0;
    m_BA = 0;
    SetTextState(0);
    m_0 = 0;
    v3 = m_68 & -2;
    v4 = v3 & -17;
    m_68 = v4;
}
