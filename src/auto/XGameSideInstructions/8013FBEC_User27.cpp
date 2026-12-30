// @match User27__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8013FBEC, 184 bytes: XGameSideInstructions::User27(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct XGameScriptMain;
struct XGameSideInstructions;
struct XItem;
struct XSoundFades;
struct EXFinalCompile {
    unsigned char m_0;
};
struct XGameSideInstructions {
    unsigned char User27(EXFinalCompile *, XGameScriptMain *);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
    unsigned long m_10;
    unsigned long m_14;
};
struct XSoundFades {
    void FadeSoundStart(unsigned long, float, float, float, XItem *);
    long m_0[4];
};
extern "C" XSoundFades gSoundFades;
unsigned char XGameSideInstructions::User27(EXFinalCompile *a1, XGameScriptMain *a2) {
    double v1;
    float v2;
    double v3;
    double v4;
    v1 = (double)(long)m_C;
    v2 = (float)v1 / 1e+02f;
    v3 = (double)(long)m_10;
    v4 = (double)(long)m_14;
    gSoundFades.FadeSoundStart(m_8, (float)v3, (float)v4, v2, 0);
    return a1->m_0;
}
