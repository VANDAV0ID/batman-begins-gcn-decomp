// @match SetObjective__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8013BAE4, 92 bytes: XGameSideInstructions::SetObjective(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct EXGameScriptMain;
struct EXGameSideInstructions;
struct XGameScriptMain;
struct XGameSideInstructions;
struct XObjectives;
struct EXFinalCompile {
    unsigned char m_0;
};
struct EXGameSideInstructions {
    void DecodeParameters(EXFinalCompile *, EXGameScriptMain *);
};
struct XGameSideInstructions {
    unsigned char SetObjective(EXFinalCompile *, XGameScriptMain *);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct XObjectives {
    void SetObjective(unsigned long, unsigned long);
};
extern "C" char gPlayerObjectives[];
unsigned char XGameSideInstructions::SetObjective(EXFinalCompile *a1, XGameScriptMain *a2) {
    ((EXGameSideInstructions *)this)->DecodeParameters(a1, (EXGameScriptMain *)a2);
    if (m_8 == 11124) {
        m_8 = 0;
    }
    ((XObjectives *)gPlayerObjectives)->SetObjective(m_8, m_C);
    return a1->m_0;
}
