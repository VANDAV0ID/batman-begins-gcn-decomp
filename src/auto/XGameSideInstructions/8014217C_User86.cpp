// @match User86__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8014217C, 124 bytes: XGameSideInstructions::User86(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct EXGameScriptMain;
struct XApp;
struct XGameScriptMain;
struct XGameSideInstructions;
struct EXFinalCompile {
    unsigned char m_0;
};
struct EXGameScriptMain {
    void SetVariable(unsigned char, long);
};
struct XApp {
    long GameDifficulty(void);
};
struct XGameSideInstructions {
    unsigned char User86(EXFinalCompile *, XGameScriptMain *);
    unsigned long m_0;
    char pad_4[0x13];
    unsigned char m_17;
};
extern "C" char theApp[];
unsigned char XGameSideInstructions::User86(EXFinalCompile *a1, XGameScriptMain *a2) {
    long v1;
    long v2;
    m_0 = 1;
    v1 = ((XApp *)theApp)->GameDifficulty();
    if (v1 != 1) {
        if (v1 == 2) {
            goto L4;
        }
        goto L6;
    }
    v2 = 2;
    goto L5;
L4:;
    v2 = 3;
L5:;
    m_0 = v2;
L6:;
    ((EXGameScriptMain *)a2)->SetVariable(m_17, m_0);
    return a1->m_0;
}
