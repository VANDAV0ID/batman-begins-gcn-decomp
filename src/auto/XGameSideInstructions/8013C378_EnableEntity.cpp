// @match EnableEntity__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8013C378, 72 bytes: XGameSideInstructions::EnableEntity(EXFinalCompile *, XGameScriptMain *)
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
    unsigned char EnableEntity(EXFinalCompile *, XGameScriptMain *);
    char pad_0[0x8];
    unsigned long m_8;
};
struct XTrigger {
    void GameScriptCMD_EnableEntity(unsigned long, signed char);
};
unsigned char XGameSideInstructions::EnableEntity(EXFinalCompile *a1, XGameScriptMain *a2) {
    ((EXGameSideInstructions *)this)->DecodeParameters(a1, (EXGameScriptMain *)a2);
    a2->m_70->GameScriptCMD_EnableEntity(m_8, 1);
    return a1->m_0;
}
