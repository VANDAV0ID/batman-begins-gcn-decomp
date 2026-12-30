// @match DoEvent_EndOfScript__23XItemHandler_BaseScript
// 0x80170934, 24 bytes: XItemHandler_BaseScript::DoEvent_EndOfScript(void)
struct S_v1;
struct XItemHandler_BaseScript;
struct S_v1 {
    char pad_0[0xC];
    short m_C;
};
struct XItemHandler_BaseScript {
    long DoEvent_EndOfScript(void);
    unsigned long m_0;
};
long XItemHandler_BaseScript::DoEvent_EndOfScript(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_0;
    v1->m_C |= 16;
    return 0;
}
