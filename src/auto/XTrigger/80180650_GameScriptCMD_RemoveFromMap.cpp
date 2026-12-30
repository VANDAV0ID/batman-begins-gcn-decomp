// @match GameScriptCMD_RemoveFromMap__8XTrigger
// 0x80180650, 20 bytes: XTrigger::GameScriptCMD_RemoveFromMap(void)
struct S_v1;
struct XTrigger;
struct S_v1 {
    char pad_0[0xC];
    short m_C;
};
struct XTrigger {
    void GameScriptCMD_RemoveFromMap(void);
    char pad_0[0x104];
    unsigned long m_104;
};
void XTrigger::GameScriptCMD_RemoveFromMap(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_104;
    v1->m_C |= 16;
}
