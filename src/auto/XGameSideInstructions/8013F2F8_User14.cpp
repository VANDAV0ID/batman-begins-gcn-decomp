// @match User14__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8013F2F8, 8 bytes: XGameSideInstructions::User14(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct XGameScriptMain;
struct XGameSideInstructions;
struct EXFinalCompile {
    unsigned char m_0;
};
struct XGameSideInstructions {
    unsigned char User14(EXFinalCompile *, XGameScriptMain *);
};
unsigned char XGameSideInstructions::User14(EXFinalCompile *a1, XGameScriptMain *a2) {
    return a1->m_0;
}
