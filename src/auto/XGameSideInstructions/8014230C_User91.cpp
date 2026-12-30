// @match User91__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8014230C, 8 bytes: XGameSideInstructions::User91(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct XGameScriptMain;
struct XGameSideInstructions;
struct EXFinalCompile {
    unsigned char m_0;
};
struct XGameSideInstructions {
    unsigned char User91(EXFinalCompile *, XGameScriptMain *);
};
unsigned char XGameSideInstructions::User91(EXFinalCompile *a1, XGameScriptMain *a2) {
    return a1->m_0;
}
