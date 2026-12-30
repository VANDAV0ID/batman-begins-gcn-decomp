// @match DoEvent_WaitForOpen__23XItemHandler_BaseScript
// 0x80170D80, 88 bytes: XItemHandler_BaseScript::DoEvent_WaitForOpen(void)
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
    long DoEvent_WaitForOpen(void);
    void ClearAllMessages(void);
    S_XItemHandler_BaseScript_0 *m_0;
};
long XItemHandler_BaseScript::DoEvent_WaitForOpen(void) {
    S_v1 *v1;
    long v2;
    v1 = (S_v1 *)m_0->m_154;
    if (v1) {
        v2 = 1;
        if ((v1->m_68 & 32) == 0) {
            v2 = 0;
        }
        if (v2) {
            ClearAllMessages();
            return 0;
        }
    }
    return 1;
}
