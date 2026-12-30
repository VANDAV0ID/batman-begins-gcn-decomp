// @match User80__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x80141FDC, 96 bytes: XGameSideInstructions::User80(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct EXGameScriptMain;
struct S_v1;
struct XGameScriptMain;
struct XGameSideInstructions;
struct cRacingManager;
struct EXFinalCompile {
    unsigned char m_0;
};
struct EXGameScriptMain {
    void SetVariable(unsigned char, long);
};
struct S_v1 {
    char pad_0[0x13C];
    signed char m_13C;
};
struct XGameSideInstructions {
    unsigned char User80(EXFinalCompile *, XGameScriptMain *);
    S_v1 *m_0;
    char pad_4[0x13];
    unsigned char m_17;
};
struct cRacingManager {
    static unsigned long gp_RacingManager;
};
unsigned char XGameSideInstructions::User80(EXFinalCompile *a1, XGameScriptMain *a2) {
    S_v1 *v1;
    v1 = (S_v1 *)cRacingManager::gp_RacingManager;
    if (v1) {
        m_0 = (S_v1 *)v1->m_13C;
    } else {
        m_0 = v1;
    }
    ((EXGameScriptMain *)a2)->SetVariable(m_17, (long)m_0);
    return a1->m_0;
}
