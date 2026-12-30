// @match GetEffectState__10XVisHudObj
// 0x80065A14, 8 bytes: XVisHudObj::GetEffectState(void)
struct XVisHudObj;
struct XVisHudObj {
    unsigned long GetEffectState(void);
    char pad_0[0x74];
    unsigned long m_74;
};
unsigned long XVisHudObj::GetEffectState(void) {
    return m_74;
}
