// @match ClearMessageWindow__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8013C9C8, 60 bytes: XGameSideInstructions::ClearMessageWindow(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct XGameScriptMain;
struct XGameSideInstructions;
struct XHelpInterface;
struct EXFinalCompile {
    unsigned char m_0;
};
struct XGameScriptMain {
    char pad_0[0x120];
    unsigned long m_120;
};
struct XGameSideInstructions {
    unsigned char ClearMessageWindow(EXFinalCompile *, XGameScriptMain *);
};
struct XHelpInterface {
    static void ClearHelpWindow(void);
};
unsigned char XGameSideInstructions::ClearMessageWindow(EXFinalCompile *a1, XGameScriptMain *a2) {
    if (a2->m_120) {
        XHelpInterface::ClearHelpWindow();
    }
    return a1->m_0;
}
