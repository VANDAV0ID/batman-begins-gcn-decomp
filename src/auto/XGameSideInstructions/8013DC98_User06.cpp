// @match User06__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8013DC98, 84 bytes: XGameSideInstructions::User06(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct EXGameScriptMain;
struct XGameScriptMain;
struct XGameSideInstructions;
struct XHelpInterface;
struct EXFinalCompile {
    unsigned char m_0;
    char pad_1[0x1];
    unsigned char m_2;
};
struct EXGameScriptMain {
    void SetVariable(unsigned char, long);
};
struct XGameScriptMain {
    char pad_0[0x120];
    unsigned long m_120;
};
struct XGameSideInstructions {
    unsigned char User06(EXFinalCompile *, XGameScriptMain *);
};
struct XHelpInterface {
    static long IsThereAMessageInHelpWindow(void);
};
unsigned char XGameSideInstructions::User06(EXFinalCompile *a1, XGameScriptMain *a2) {
    unsigned char v1;
    if (a2->m_120) {
        v1 = a1->m_2;
        ((EXGameScriptMain *)a2)->SetVariable(v1, XHelpInterface::IsThereAMessageInHelpWindow());
    }
    return a1->m_0;
}
