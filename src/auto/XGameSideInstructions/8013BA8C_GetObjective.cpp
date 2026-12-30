// @match GetObjective__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8013BA8C, 88 bytes: XGameSideInstructions::GetObjective(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct EXGameScriptMain;
struct XGameScriptMain;
struct XGameSideInstructions;
struct XObjectives;
struct EXFinalCompile {
    unsigned char m_0;
    char pad_1[0x1];
    unsigned char m_2;
    char pad_3[0x1];
    unsigned long m_4;
};
struct EXGameScriptMain {
    void SetVariable(unsigned char, long);
};
struct XGameSideInstructions {
    unsigned char GetObjective(EXFinalCompile *, XGameScriptMain *);
};
struct XObjectives {
    long GetObjectiveValue(unsigned long, unsigned long) const;
};
extern "C" char gPlayerObjectives[];
unsigned char XGameSideInstructions::GetObjective(EXFinalCompile *a1, XGameScriptMain *a2) {
    unsigned char v1;
    v1 = a1->m_2;
    ((EXGameScriptMain *)a2)->SetVariable(v1, ((XObjectives *)gPlayerObjectives)->GetObjectiveValue(a1->m_4, 0));
    return a1->m_0;
}
