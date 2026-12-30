// @match User13__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8013F280, 120 bytes: XGameSideInstructions::User13(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct EXGameScriptMain;
struct XGameScriptMain;
struct XGameSideInstructions;
struct EXFinalCompile {
    unsigned char m_0;
    char pad_1[0x1];
    unsigned char m_2;
    unsigned char m_3;
    unsigned long m_4;
};
struct EXGameScriptMain {
    long GetVariable(unsigned char);
    void SetVariable(unsigned char, long);
};
struct XGameScriptMain {
    char pad_0[0x130];
    unsigned long m_130[1];
};
struct XGameSideInstructions {
    unsigned char User13(EXFinalCompile *, XGameScriptMain *);
    unsigned long m_0;
};
unsigned char XGameSideInstructions::User13(EXFinalCompile *a1, XGameScriptMain *a2) {
    if ((a1->m_3 & 1)) {
        m_0 = a1->m_4;
    } else {
        m_0 = ((EXGameScriptMain *)a2)->GetVariable(*(unsigned char *)((char *)a1 + 7));
    }
    ((EXGameScriptMain *)a2)->SetVariable(a1->m_2, a2->m_130[m_0]);
    return a1->m_0;
}
