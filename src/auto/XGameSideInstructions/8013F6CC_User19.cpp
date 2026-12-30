// @match User19__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8013F6CC, 8 bytes: XGameSideInstructions::User19(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct XGameScriptMain;
struct XGameSideInstructions;
struct EXFinalCompile {
    unsigned char m_0;
};
struct XGameSideInstructions {
    unsigned char User19(EXFinalCompile *, XGameScriptMain *);
};
unsigned char XGameSideInstructions::User19(EXFinalCompile *a1, XGameScriptMain *a2) {
    return a1->m_0;
}
