// @match StopMusic__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8013D6A4, 56 bytes: XGameSideInstructions::StopMusic(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct XGameScriptMain;
struct XGameSideInstructions;
struct XMusic;
struct EXFinalCompile {
    unsigned char m_0;
};
struct XGameSideInstructions {
    unsigned char StopMusic(EXFinalCompile *, XGameScriptMain *);
};
struct XMusic {
    void StopMusic(void);
};
extern "C" char gMusic[];
unsigned char XGameSideInstructions::StopMusic(EXFinalCompile *a1, XGameScriptMain *a2) {
    ((XMusic *)gMusic)->StopMusic();
    return a1->m_0;
}
