// @match StopRumble__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8013D79C, 8 bytes: XGameSideInstructions::StopRumble(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct XGameScriptMain;
struct XGameSideInstructions;
struct EXFinalCompile {
    unsigned char m_0;
};
struct XGameSideInstructions {
    unsigned char StopRumble(EXFinalCompile *, XGameScriptMain *);
};
unsigned char XGameSideInstructions::StopRumble(EXFinalCompile *a1, XGameScriptMain *a2) {
    return a1->m_0;
}
