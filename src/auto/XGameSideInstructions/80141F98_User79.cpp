// @match User79__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x80141F98, 68 bytes: XGameSideInstructions::User79(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct XGameScriptMain;
struct XGameSideInstructions;
struct XHelpInterface;
struct EXFinalCompile {
    unsigned char m_0;
};
struct XGameSideInstructions {
    unsigned char User79(EXFinalCompile *, XGameScriptMain *);
    char pad_0[0x8];
    unsigned long m_8;
};
struct XHelpInterface {
    static void EnableScriptMessages(signed char);
};
unsigned char XGameSideInstructions::User79(EXFinalCompile *a1, XGameScriptMain *a2) {
    long v1;
    v1 = 1;
    if (m_8 == 0) {
        v1 = 0;
    }
    XHelpInterface::EnableScriptMessages((signed char)v1);
    return a1->m_0;
}
