// @match DisableEntity__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8013C3C0, 72 bytes: XGameSideInstructions::DisableEntity(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct EXGameScriptMain;
struct EXGameSideInstructions;
struct XGameScriptMain;
struct XGameSideInstructions;
struct XTrigger;
struct EXFinalCompile {
    unsigned char m_0;
};
struct EXGameSideInstructions {
    void DecodeParameters(EXFinalCompile *, EXGameScriptMain *);
};
struct XGameScriptMain {
    char pad_0[0x70];
    XTrigger *m_70;
};
struct XGameSideInstructions {
    unsigned char DisableEntity(EXFinalCompile *, XGameScriptMain *);
    char pad_0[0x8];
    unsigned long m_8;
};
struct XTrigger {
    void GameScriptCMD_EnableEntity(unsigned long, signed char);
};
unsigned char XGameSideInstructions::DisableEntity(EXFinalCompile *a1, XGameScriptMain *a2) {
    ((EXGameSideInstructions *)this)->DecodeParameters(a1, (EXGameScriptMain *)a2);
    a2->m_70->GameScriptCMD_EnableEntity(m_8, 0);
    return a1->m_0;
}
