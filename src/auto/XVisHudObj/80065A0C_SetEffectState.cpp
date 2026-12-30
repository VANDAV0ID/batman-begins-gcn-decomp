// @match SetEffectState__10XVisHudObjl
// 0x80065A0C, 8 bytes: XVisHudObj::SetEffectState(long)
struct XVisHudObj;
struct XVisHudObj {
    void SetEffectState(long);
    char pad_0[0x74];
    unsigned long m_74;
};
void XVisHudObj::SetEffectState(long a1) {
    m_74 = a1;
}
