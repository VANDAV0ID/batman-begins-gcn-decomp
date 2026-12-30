// @match DoEvent_LoopScript__24XItemHandler_PathTrigger
// 0x80177918, 68 bytes: XItemHandler_PathTrigger::DoEvent_LoopScript(void)
struct S_XItemHandler_PathTrigger_0;
struct S_v1;
struct XItemHandler_BaseScript;
struct XItemHandler_PathTrigger;
struct S_XItemHandler_PathTrigger_0 {
    char pad_0[0x154];
    unsigned long m_154;
};
struct S_v1 {
    char pad_0[0x103];
    unsigned char m_103;
};
struct XItemHandler_BaseScript {
    void ClearAllMessages(void);
};
struct XItemHandler_PathTrigger {
    long DoEvent_LoopScript(void);
    S_XItemHandler_PathTrigger_0 *m_0;
};
long XItemHandler_PathTrigger::DoEvent_LoopScript(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_0->m_154;
    if (v1) {
        v1->m_103 = 0;
        ((XItemHandler_BaseScript *)this)->ClearAllMessages();
        return 2;
    }
    return 1;
}
