// @match SetObjectiveBit__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8013BB40, 184 bytes: XGameSideInstructions::SetObjectiveBit(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct EXGameScriptMain;
struct XGameScriptMain;
struct XGameSideInstructions;
struct XObjectives;
struct EXFinalCompile {
    unsigned char m_0;
    unsigned char m_1;
    unsigned char m_2;
    char pad_3[0x1];
    unsigned long m_4;
    unsigned long m_8;
};
struct EXGameScriptMain {
    long GetVariable(unsigned char);
};
struct XGameSideInstructions {
    unsigned char SetObjectiveBit(EXFinalCompile *, XGameScriptMain *);
    unsigned long m_0;
};
struct XObjectives {
    long GetObjectiveValue(unsigned long, unsigned long) const;
    void SetObjective(unsigned long, unsigned long);
    long m_0[4];
};
extern "C" XObjectives gPlayerObjectives;
unsigned char XGameSideInstructions::SetObjectiveBit(EXFinalCompile *a1, XGameScriptMain *a2) {
    long v1;
    long v2;
    v1 = gPlayerObjectives.GetObjectiveValue(a1->m_4, 0);
    if (a1->m_2) {
        m_0 = a1->m_8;
    } else {
        m_0 = ((EXGameScriptMain *)a2)->GetVariable(*(unsigned char *)((char *)a1 + 11));
    }
    v2 = 1 << m_0;
    m_0 = v2;
    if (a1->m_1) {
        v1 = v1 | v2;
    } else {
        if ((v1 & v2)) {
            v1 = v1 - v2;
        }
    }
    gPlayerObjectives.SetObjective(a1->m_4, v1);
    return a1->m_0;
}
