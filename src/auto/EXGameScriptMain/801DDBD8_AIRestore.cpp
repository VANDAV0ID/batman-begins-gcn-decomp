// @match AIRestore__16EXGameScriptMain
// 0x801DDBD8, 84 bytes: EXGameScriptMain::AIRestore(void)
struct EXGameScriptMain;
struct S_EXGameScriptMain_88;
struct EXGameScriptMain {
    void AIRestore(void);
    void RunScript(long);
    char pad_0[0x88];
    S_EXGameScriptMain_88 *m_88;
    char pad_8C[0x20];
    unsigned char m_AC;
    char pad_AD[0x3];
    unsigned char m_B0;
};
struct S_EXGameScriptMain_88 {
    char pad_0[0xC];
    unsigned char m_C;
};
void EXGameScriptMain::AIRestore(void) {
    long v1;
    if (m_B0 == 0) {
        return;
    }
    m_B0 = 0;
    v1 = m_88->m_C;
    if (v1 <= -1) {
        return;
    }
    if (v1 >= m_AC) {
        return;
    }
    RunScript(267);
}
