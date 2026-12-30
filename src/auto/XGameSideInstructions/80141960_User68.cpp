// @match User68__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x80141960, 72 bytes: XGameSideInstructions::User68(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct EXGameScriptMain;
struct XGameScriptMain;
struct XGameSideInstructions;
struct EXFinalCompile {
    unsigned char m_0;
};
struct EXGameScriptMain {
    void SetVariable(unsigned char, long);
};
struct XGameSideInstructions {
    unsigned char User68(EXFinalCompile *, XGameScriptMain *);
    unsigned long m_0;
    char pad_4[0x13];
    unsigned char m_17;
};
unsigned char XGameSideInstructions::User68(EXFinalCompile *a1, XGameScriptMain *a2) {
    m_0 = 2;
    ((EXGameScriptMain *)a2)->SetVariable(m_17, 2);
    return a1->m_0;
}
