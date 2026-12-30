// @match User29__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8013FCE4, 96 bytes: XGameSideInstructions::User29(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct EXGameScriptMain;
struct XGameScriptMain;
struct XGameSideInstructions;
struct XGameStats;
struct EXFinalCompile {
    unsigned char m_0;
};
struct EXGameScriptMain {
    void SetVariable(unsigned char, long);
};
struct XGameSideInstructions {
    unsigned char User29(EXFinalCompile *, XGameScriptMain *);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
    char pad_C[0x3];
    unsigned char m_F;
    char pad_10[0x7];
    unsigned char m_17;
};
struct XGameStats {
    long GetStat(unsigned long, unsigned char);
};
extern "C" char gGameStats[];
unsigned char XGameSideInstructions::User29(EXFinalCompile *a1, XGameScriptMain *a2) {
    long v1;
    v1 = ((XGameStats *)gGameStats)->GetStat(m_8, m_F);
    m_0 = v1;
    ((EXGameScriptMain *)a2)->SetVariable(m_17, v1);
    return a1->m_0;
}
