// @match User15__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8013F300, 8 bytes: XGameSideInstructions::User15(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct XGameScriptMain;
struct XGameSideInstructions;
struct EXFinalCompile {
    unsigned char m_0;
};
struct XGameSideInstructions {
    unsigned char User15(EXFinalCompile *, XGameScriptMain *);
};
unsigned char XGameSideInstructions::User15(EXFinalCompile *a1, XGameScriptMain *a2) {
    return a1->m_0;
}
