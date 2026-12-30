// @match User94__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x80142324, 8 bytes: XGameSideInstructions::User94(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct XGameScriptMain;
struct XGameSideInstructions;
struct EXFinalCompile {
    unsigned char m_0;
};
struct XGameSideInstructions {
    unsigned char User94(EXFinalCompile *, XGameScriptMain *);
};
unsigned char XGameSideInstructions::User94(EXFinalCompile *a1, XGameScriptMain *a2) {
    return a1->m_0;
}
