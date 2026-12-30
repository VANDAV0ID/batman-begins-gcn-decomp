// @match User28__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8013FCA4, 64 bytes: XGameSideInstructions::User28(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct XGameScriptMain;
struct XGameSideInstructions;
struct XSoundFades;
struct EXFinalCompile {
    unsigned char m_0;
};
struct XGameSideInstructions {
    unsigned char User28(EXFinalCompile *, XGameScriptMain *);
    char pad_0[0x8];
    unsigned long m_8;
};
struct XSoundFades {
    void FadeSoundStop(unsigned long);
};
extern "C" char gSoundFades[];
unsigned char XGameSideInstructions::User28(EXFinalCompile *a1, XGameScriptMain *a2) {
    ((XSoundFades *)gSoundFades)->FadeSoundStop(m_8);
    return a1->m_0;
}
