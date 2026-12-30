// @match GetItemFlag__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8013D3F8, 92 bytes: XGameSideInstructions::GetItemFlag(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct EXGameScriptMain;
struct EXGameSideInstructions;
struct XGameScriptMain;
struct XGameSideInstructions;
struct EXFinalCompile {
    unsigned char m_0;
    char pad_1[0x1];
    unsigned char m_2;
};
struct EXGameScriptMain {
    void SetVariable(unsigned char, long);
};
struct EXGameSideInstructions {
    void DecodeParameters(EXFinalCompile *, EXGameScriptMain *);
};
struct XGameSideInstructions {
    unsigned char GetItemFlag(EXFinalCompile *, XGameScriptMain *);
    long GS_GetItemFlag(unsigned long, XGameScriptMain *);
    char pad_0[0x8];
    unsigned long m_8;
};
unsigned char XGameSideInstructions::GetItemFlag(EXFinalCompile *a1, XGameScriptMain *a2) {
    unsigned char v1;
    ((EXGameSideInstructions *)this)->DecodeParameters(a1, (EXGameScriptMain *)a2);
    v1 = a1->m_2;
    ((EXGameScriptMain *)a2)->SetVariable(v1, GS_GetItemFlag(m_8, a2));
    return a1->m_0;
}
