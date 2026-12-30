// @match User82__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x801420DC, 8 bytes: XGameSideInstructions::User82(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct XGameScriptMain;
struct XGameSideInstructions;
struct EXFinalCompile {
    unsigned char m_0;
};
struct XGameSideInstructions {
    unsigned char User82(EXFinalCompile *, XGameScriptMain *);
};
unsigned char XGameSideInstructions::User82(EXFinalCompile *a1, XGameScriptMain *a2) {
    return a1->m_0;
}
