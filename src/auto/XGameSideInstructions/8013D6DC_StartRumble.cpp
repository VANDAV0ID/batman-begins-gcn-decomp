// @match StartRumble__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8013D6DC, 192 bytes: XGameSideInstructions::StartRumble(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct EXGameScriptMain;
struct EXGameSideInstructions;
struct Rumble;
struct XGameScriptMain;
struct XGameSideInstructions;
struct XItem;
struct EXFinalCompile {
    unsigned char m_0;
};
struct EXGameSideInstructions {
    void DecodeParameters(EXFinalCompile *, EXGameScriptMain *);
};
struct Rumble {
    void Add(signed char, float, float, float, float, float, XItem *, unsigned char);
};
struct XGameSideInstructions {
    unsigned char StartRumble(EXFinalCompile *, XGameScriptMain *);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
    unsigned long m_10;
};
extern "C" Rumble *gpPadRumble;
unsigned char XGameSideInstructions::StartRumble(EXFinalCompile *a1, XGameScriptMain *a2) {
    double v1;
    double v2;
    ((EXGameSideInstructions *)this)->DecodeParameters(a1, (EXGameScriptMain *)a2);
    v1 = (double)(long)m_8;
    v2 = (double)(long)m_C;
    gpPadRumble->Add(1, (float)v1, (float)v2, (float)(double)(unsigned long)m_10, 0.0f, 0.0f, 0, 0);
    return a1->m_0;
}
