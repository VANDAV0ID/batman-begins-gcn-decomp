// @match User32__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8013FDBC, 148 bytes: XGameSideInstructions::User32(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct XFSEffects;
struct XGameScriptMain;
struct XGameSideInstructions;
struct EXFinalCompile {
    unsigned char m_0;
};
struct XFSEffects {
    void GamescriptSetTriggerFocusBlur(float, float, unsigned char);
    long m_0[4];
};
struct XGameSideInstructions {
    unsigned char User32(EXFinalCompile *, XGameScriptMain *);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
    char pad_10[0x3];
    unsigned char m_13;
};
extern "C" XFSEffects gFSEffects;
unsigned char XGameSideInstructions::User32(EXFinalCompile *a1, XGameScriptMain *a2) {
    double v1;
    v1 = (double)(long)m_8;
    gFSEffects.GamescriptSetTriggerFocusBlur((float)v1, (float)(double)(long)m_C / 1e+02f, m_13);
    return a1->m_0;
}
