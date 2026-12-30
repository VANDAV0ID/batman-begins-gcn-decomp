// @match DoEvent_WaitForClose__23XItemHandler_BaseScript
// 0x80170DD8, 68 bytes: XItemHandler_BaseScript::DoEvent_WaitForClose(void)
struct S_XItemHandler_BaseScript_0;
struct S_v1;
struct XItemHandler_BaseScript;
struct S_XItemHandler_BaseScript_0 {
    char pad_0[0x154];
    unsigned long m_154;
};
struct S_v1 {
    char pad_0[0x68];
    unsigned long m_68;
};
struct XItemHandler_BaseScript {
    long DoEvent_WaitForClose(void);
    S_XItemHandler_BaseScript_0 *m_0;
};
long XItemHandler_BaseScript::DoEvent_WaitForClose(void) {
    S_v1 *v1;
    unsigned long v2;
    long v3;
    v1 = (S_v1 *)m_0->m_154;
    if (v1) {
        v2 = v1->m_68;
        v3 = 1;
        if ((v2 & 64) == 0) {
            v3 = 0;
        }
        if (v3) {
            v1->m_68 = v2 & -97;
            return 0;
        }
    }
    return 1;
}
