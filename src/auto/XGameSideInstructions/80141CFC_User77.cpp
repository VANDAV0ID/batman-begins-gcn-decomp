// @match User77__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x80141CFC, 84 bytes: XGameSideInstructions::User77(EXFinalCompile *, XGameScriptMain *)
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
    unsigned char User77(EXFinalCompile *, XGameScriptMain *);
    char pad_0[0x8];
    unsigned long m_8;
};
struct XHelpInterface {
    void AutoWaitOverride(signed char);
};
unsigned char XGameSideInstructions::User77(EXFinalCompile *a1, XGameScriptMain *a2) {
    XHelpInterface *v1;
    long v2;
    v1 = (XHelpInterface *)a2->m_120;
    if (v1) {
        v2 = 1;
        if (m_8 == 0) {
            v2 = 0;
        }
        v1->AutoWaitOverride((signed char)v2);
    }
    return a1->m_0;
}
