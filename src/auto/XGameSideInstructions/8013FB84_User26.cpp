// @match User26__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8013FB84, 104 bytes: XGameSideInstructions::User26(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct EXGameScriptMain;
struct XGameScriptMain;
struct XGameSideInstructions;
struct XSpeech;
struct EXFinalCompile {
    unsigned char m_0;
};
struct EXGameScriptMain {
    void SetVariable(unsigned char, long);
};
struct XGameSideInstructions {
    unsigned char User26(EXFinalCompile *, XGameScriptMain *);
    char pad_0[0x8];
    unsigned long m_8;
    char pad_C[0xB];
    unsigned char m_17;
};
struct XSpeech {
    float GetSpeechLength(unsigned long);
};
extern "C" char gSpeech[];
unsigned char XGameSideInstructions::User26(EXFinalCompile *a1, XGameScriptMain *a2) {
    float v1;
    v1 = ((XSpeech *)gSpeech)->GetSpeechLength(m_8);
    ((EXGameScriptMain *)a2)->SetVariable(m_17, (long)(v1 * 1e+02f));
    return a1->m_0;
}
