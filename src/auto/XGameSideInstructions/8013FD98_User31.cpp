// @match User31__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8013FD98, 36 bytes: XGameSideInstructions::User31(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct XGameScriptMain;
struct XGameSideInstructions;
struct EXFinalCompile {
    unsigned char m_0;
};
struct XGameSideInstructions {
    unsigned char User31(EXFinalCompile *, XGameScriptMain *);
    char pad_0[0x8];
    unsigned long m_8;
};
extern "C" unsigned char gGameStats[];
unsigned char XGameSideInstructions::User31(EXFinalCompile *a1, XGameScriptMain *a2) {
    long v1;
    v1 = 1;
    if (m_8 == 0) {
        v1 = 0;
    }
    gGameStats[0] = v1;
    return a1->m_0;
}
