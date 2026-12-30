// @match SetItemFlag__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8013D3AC, 76 bytes: XGameSideInstructions::SetItemFlag(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct EXGameScriptMain;
struct EXGameSideInstructions;
struct XGameScriptMain;
struct XGameSideInstructions;
struct EXFinalCompile {
    unsigned char m_0;
};
struct EXGameSideInstructions {
    void DecodeParameters(EXFinalCompile *, EXGameScriptMain *);
};
struct XGameSideInstructions {
    unsigned char SetItemFlag(EXFinalCompile *, XGameScriptMain *);
    void GS_SetItemFlag(unsigned long, long, XGameScriptMain *);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
unsigned char XGameSideInstructions::SetItemFlag(EXFinalCompile *a1, XGameScriptMain *a2) {
    ((EXGameSideInstructions *)this)->DecodeParameters(a1, (EXGameScriptMain *)a2);
    GS_SetItemFlag(m_8, m_C, a2);
    return a1->m_0;
}
