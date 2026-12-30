// @match User70__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x80141A00, 100 bytes: XGameSideInstructions::User70(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct XGameScriptMain;
struct XGameSideInstructions;
struct XSpeech;
struct EXFinalCompile {
    unsigned char m_0;
};
struct XGameSideInstructions {
    unsigned char User70(EXFinalCompile *, XGameScriptMain *);
    long ClearMessageWindow(EXFinalCompile *, XGameScriptMain *);
    long PrintMessageFinal(EXFinalCompile *, XGameScriptMain *, signed char);
};
struct XSpeech {
    void ClearHelpWindowState(void);
    long m_0[4];
};
extern "C" XSpeech gSpeech;
unsigned char XGameSideInstructions::User70(EXFinalCompile *a1, XGameScriptMain *a2) {
    gSpeech.ClearHelpWindowState();
    ClearMessageWindow(a1, a2);
    PrintMessageFinal(a1, a2, 1);
    return a1->m_0;
}
