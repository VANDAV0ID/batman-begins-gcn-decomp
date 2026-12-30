// @match GetCurrentEffect__10XVisHudObj
// 0x80065A04, 8 bytes: XVisHudObj::GetCurrentEffect(void)
struct XVisHudObj;
struct XVisHudObj {
    unsigned long GetCurrentEffect(void);
    char pad_0[0x74];
    unsigned long m_74;
};
unsigned long XVisHudObj::GetCurrentEffect(void) {
    return m_74;
}
