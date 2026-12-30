// @match DoUpdate__30XItemHandler_ScriptWaterRipple
// 0x8016D8F0, 44 bytes: XItemHandler_ScriptWaterRipple::DoUpdate(void)
struct S_v2;
struct XItemHandler_ScriptWaterRipple;
struct S_v2 {
    char pad_0[0xC];
    short m_C;
};
struct XItemHandler_ScriptWaterRipple {
    long DoUpdate(void);
    unsigned long m_0;
    char pad_4[0x3F4];
    unsigned long m_3F8;
};
long XItemHandler_ScriptWaterRipple::DoUpdate(void) {
    unsigned long v1;
    S_v2 *v2;
    v1 = m_3F8 + -1;
    m_3F8 = v1;
    if ((long)v1 < 0) {
        v2 = (S_v2 *)m_0;
        v2->m_C |= 16;
    }
    return 1;
}
