// @match User97__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8014233C, 8 bytes: XGameSideInstructions::User97(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct XGameScriptMain;
struct XGameSideInstructions;
struct EXFinalCompile {
    unsigned char m_0;
};
struct XGameSideInstructions {
    unsigned char User97(EXFinalCompile *, XGameScriptMain *);
};
unsigned char XGameSideInstructions::User97(EXFinalCompile *a1, XGameScriptMain *a2) {
    return a1->m_0;
}
