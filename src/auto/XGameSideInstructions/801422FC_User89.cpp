// @match User89__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x801422FC, 8 bytes: XGameSideInstructions::User89(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct XGameScriptMain;
struct XGameSideInstructions;
struct EXFinalCompile {
    unsigned char m_0;
};
struct XGameSideInstructions {
    unsigned char User89(EXFinalCompile *, XGameScriptMain *);
};
unsigned char XGameSideInstructions::User89(EXFinalCompile *a1, XGameScriptMain *a2) {
    return a1->m_0;
}
