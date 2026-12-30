// @match User75__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x80141C08, 68 bytes: XGameSideInstructions::User75(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct XGameScriptMain;
struct XGameSideInstructions;
struct XMusic;
struct EXFinalCompile {
    unsigned char m_0;
};
struct XGameSideInstructions {
    unsigned char User75(EXFinalCompile *, XGameScriptMain *);
    char pad_0[0x8];
    unsigned long m_8;
};
struct XMusic {
    void MusicSting(unsigned long, signed char);
};
extern "C" char gMusic[];
unsigned char XGameSideInstructions::User75(EXFinalCompile *a1, XGameScriptMain *a2) {
    ((XMusic *)gMusic)->MusicSting(m_8, 1);
    return a1->m_0;
}
