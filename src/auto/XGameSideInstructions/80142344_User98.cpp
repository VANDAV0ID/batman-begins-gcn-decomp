// @match User98__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x80142344, 8 bytes: XGameSideInstructions::User98(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct XGameScriptMain;
struct XGameSideInstructions;
struct EXFinalCompile {
    unsigned char m_0;
};
struct XGameSideInstructions {
    unsigned char User98(EXFinalCompile *, XGameScriptMain *);
};
unsigned char XGameSideInstructions::User98(EXFinalCompile *a1, XGameScriptMain *a2) {
    return a1->m_0;
}
