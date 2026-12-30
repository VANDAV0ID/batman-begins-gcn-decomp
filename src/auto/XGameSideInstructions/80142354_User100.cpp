// @match User100__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x80142354, 8 bytes: XGameSideInstructions::User100(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct XGameScriptMain;
struct XGameSideInstructions;
struct EXFinalCompile {
    unsigned char m_0;
};
struct XGameSideInstructions {
    unsigned char User100(EXFinalCompile *, XGameScriptMain *);
};
unsigned char XGameSideInstructions::User100(EXFinalCompile *a1, XGameScriptMain *a2) {
    return a1->m_0;
}
