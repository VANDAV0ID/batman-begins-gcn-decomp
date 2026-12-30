// @match PrintMessage__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8013C618, 80 bytes: XGameSideInstructions::PrintMessage(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct S_v1;
struct XGameScriptMain;
struct XGameSideInstructions;
struct cRacingManager;
struct EXFinalCompile {
    unsigned char m_0;
};
struct S_v1 {
    char pad_0[0x13C];
    unsigned char m_13C;
};
struct XGameSideInstructions {
    unsigned char PrintMessage(EXFinalCompile *, XGameScriptMain *);
    void PrintMessageFinal(EXFinalCompile *, XGameScriptMain *, signed char);
};
struct cRacingManager {
    static unsigned long gp_RacingManager;
};
unsigned char XGameSideInstructions::PrintMessage(EXFinalCompile *a1, XGameScriptMain *a2) {
    S_v1 *v1;
    v1 = (S_v1 *)cRacingManager::gp_RacingManager;
    if (v1 == 0 || v1->m_13C == 0) {
        PrintMessageFinal(a1, a2, 0);
    }
    return a1->m_0;
}
