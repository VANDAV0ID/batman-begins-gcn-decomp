// @match User90__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x80142304, 8 bytes: XGameSideInstructions::User90(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct XGameScriptMain;
struct XGameSideInstructions;
struct EXFinalCompile {
    unsigned char m_0;
};
struct XGameSideInstructions {
    unsigned char User90(EXFinalCompile *, XGameScriptMain *);
};
unsigned char XGameSideInstructions::User90(EXFinalCompile *a1, XGameScriptMain *a2) {
    return a1->m_0;
}
