// @match User63__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x801416FC, 116 bytes: XGameSideInstructions::User63(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct XGameScriptMain;
struct XGameSideInstructions;
struct XSpeech;
struct EXFinalCompile {
    unsigned char m_0;
};
struct XGameSideInstructions {
    unsigned char User63(EXFinalCompile *, XGameScriptMain *);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct XSpeech {
    void FadeSpeech(unsigned long, float);
    long m_0[4];
};
extern "C" XSpeech gSpeech;
unsigned char XGameSideInstructions::User63(EXFinalCompile *a1, XGameScriptMain *a2) {
    gSpeech.FadeSpeech(m_8, (float)(double)(long)m_C / 1e+02f);
    return a1->m_0;
}
