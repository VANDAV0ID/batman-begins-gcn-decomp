// @match User30__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8013FD44, 84 bytes: XGameSideInstructions::User30(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct XGameScriptMain;
struct XGameSideInstructions;
struct XGameStats;
struct EXFinalCompile {
    unsigned char m_0;
};
struct XGameSideInstructions {
    unsigned char User30(EXFinalCompile *, XGameScriptMain *);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
    char pad_10[0x3];
    unsigned char m_13;
    unsigned long m_14;
};
struct XGameStats {
    void ModifyStat(unsigned long, long, unsigned char, signed char);
};
extern "C" char gGameStats[];
unsigned char XGameSideInstructions::User30(EXFinalCompile *a1, XGameScriptMain *a2) {
    unsigned long v1;
    v1 = m_14;
    ((XGameStats *)gGameStats)->ModifyStat(m_8, m_C, m_13, v1 == 0);
    return a1->m_0;
}
