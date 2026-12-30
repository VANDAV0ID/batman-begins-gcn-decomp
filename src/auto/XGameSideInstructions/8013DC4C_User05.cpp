// @match User05__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8013DC4C, 76 bytes: XGameSideInstructions::User05(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct XGameScriptMain;
struct XGameSideInstructions;
struct XItemEnv;
struct EXFinalCompile {
    unsigned char m_0;
};
struct XGameSideInstructions {
    unsigned char User05(EXFinalCompile *, XGameScriptMain *);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
    char pad_10[0x3];
    signed char m_13;
};
struct XItemEnv {
    void DisablePathNode(unsigned long, unsigned long, signed char);
};
extern "C" char gTheItemEnv[];
unsigned char XGameSideInstructions::User05(EXFinalCompile *a1, XGameScriptMain *a2) {
    ((XItemEnv *)gTheItemEnv)->DisablePathNode(m_8, m_C, m_13);
    return a1->m_0;
}
