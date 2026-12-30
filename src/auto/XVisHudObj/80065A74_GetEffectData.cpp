// @match GetEffectData__10XVisHudObj
// 0x80065A74, 8 bytes: XVisHudObj::GetEffectData(void)
struct XVisHudObj;
struct XVisHudObj {
    unsigned long GetEffectData(void);
    char pad_0[0x6C];
    unsigned long m_6C;
};
unsigned long XVisHudObj::GetEffectData(void) {
    return m_6C;
}
