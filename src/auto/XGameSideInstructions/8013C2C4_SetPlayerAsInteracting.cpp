// @match SetPlayerAsInteracting__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8013C2C4, 96 bytes: XGameSideInstructions::SetPlayerAsInteracting(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct EXGameScriptMain;
struct EXGameSideInstructions;
struct XGameScriptMain;
struct XGameSideInstructions;
struct EXFinalCompile {
    unsigned char m_0;
};
struct EXGameScriptMain {
    static unsigned long m_IsInteracting;
};
struct EXGameSideInstructions {
    void DecodeParameters(EXFinalCompile *, EXGameScriptMain *);
};
struct XGameScriptMain {
    char pad_0[0x1F8];
    unsigned char m_1F8;
};
struct XGameSideInstructions {
    unsigned char SetPlayerAsInteracting(EXFinalCompile *, XGameScriptMain *);
    char pad_0[0x8];
    unsigned long m_8;
};
unsigned char XGameSideInstructions::SetPlayerAsInteracting(EXFinalCompile *a1, XGameScriptMain *a2) {
    ((EXGameSideInstructions *)this)->DecodeParameters(a1, (EXGameScriptMain *)a2);
    if (EXGameScriptMain::m_IsInteracting == 0 || a2->m_1F8 != 0) {
        EXGameScriptMain::m_IsInteracting = m_8;
        a2->m_1F8 = *(unsigned char *)((char *)this + 11);
    }
    return a1->m_0;
}
