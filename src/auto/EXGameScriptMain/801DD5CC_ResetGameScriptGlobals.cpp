// @match ResetGameScriptGlobals__16EXGameScriptMain
// 0x801DD5CC, 16 bytes: EXGameScriptMain::ResetGameScriptGlobals(void)
struct EXGameScriptMain;
struct EXGameScriptMain {
    static void ResetGameScriptGlobals(void);
    static unsigned char m_ProgrammerControlLock;
    static unsigned long m_IsInteracting;
};
void EXGameScriptMain::ResetGameScriptGlobals(void) {
    EXGameScriptMain::m_IsInteracting = 0;
    EXGameScriptMain::m_ProgrammerControlLock = 0;
}
