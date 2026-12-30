// @match User99__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8014234C, 8 bytes: XGameSideInstructions::User99(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct XGameScriptMain;
struct XGameSideInstructions;
struct EXFinalCompile {
    unsigned char m_0;
};
struct XGameSideInstructions {
    unsigned char User99(EXFinalCompile *, XGameScriptMain *);
};
unsigned char XGameSideInstructions::User99(EXFinalCompile *a1, XGameScriptMain *a2) {
    return a1->m_0;
}
