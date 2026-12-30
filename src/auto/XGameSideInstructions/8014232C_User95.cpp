// @match User95__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8014232C, 8 bytes: XGameSideInstructions::User95(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct XGameScriptMain;
struct XGameSideInstructions;
struct EXFinalCompile {
    unsigned char m_0;
};
struct XGameSideInstructions {
    unsigned char User95(EXFinalCompile *, XGameScriptMain *);
};
unsigned char XGameSideInstructions::User95(EXFinalCompile *a1, XGameScriptMain *a2) {
    return a1->m_0;
}
