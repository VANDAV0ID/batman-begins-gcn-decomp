// @match User25__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8013FB44, 64 bytes: XGameSideInstructions::User25(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct XGameScriptMain;
struct XGameSideInstructions;
struct XSpeech;
struct EXFinalCompile {
    unsigned char m_0;
};
struct XGameSideInstructions {
    unsigned char User25(EXFinalCompile *, XGameScriptMain *);
    char pad_0[0x8];
    unsigned long m_8;
};
struct XSpeech {
    void StopSpeech(unsigned long);
};
extern "C" char gSpeech[];
unsigned char XGameSideInstructions::User25(EXFinalCompile *a1, XGameScriptMain *a2) {
    ((XSpeech *)gSpeech)->StopSpeech(m_8);
    return a1->m_0;
}
