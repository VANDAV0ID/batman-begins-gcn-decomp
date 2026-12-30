// @match Enable__10XEffectMngSc
// 0x8007BEDC, 8 bytes: XEffectMng::Enable(signed char)
struct XEffectMng;
struct XEffectMng {
    void Enable(signed char);
    char pad_0[0x34];
    unsigned char m_34;
};
void XEffectMng::Enable(signed char a1) {
    m_34 = a1;
}
