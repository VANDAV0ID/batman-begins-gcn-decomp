// @match User73__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x80141B30, 84 bytes: XGameSideInstructions::User73(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct EXGameScriptMain;
struct XFearFactor;
struct XGameScriptMain;
struct XGameSideInstructions;
struct EXFinalCompile {
    unsigned char m_0;
};
struct EXGameScriptMain {
    void SetVariable(unsigned char, long);
};
struct XFearFactor {
    static float m_AreaFear;
};
struct XGameSideInstructions {
    unsigned char User73(EXFinalCompile *, XGameScriptMain *);
    unsigned long m_0;
    char pad_4[0x13];
    unsigned char m_17;
};
unsigned char XGameSideInstructions::User73(EXFinalCompile *a1, XGameScriptMain *a2) {
    long v1;
    v1 = (long)XFearFactor::m_AreaFear;
    m_0 = v1;
    ((EXGameScriptMain *)a2)->SetVariable(m_17, v1);
    return a1->m_0;
}
