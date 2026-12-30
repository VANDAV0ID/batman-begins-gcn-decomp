// @match MusicFade__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8013D56C, 88 bytes: XGameSideInstructions::MusicFade(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct EXGameScriptMain;
struct EXGameSideInstructions;
struct XGameScriptMain;
struct XGameSideInstructions;
struct EXFinalCompile {
    unsigned char m_0;
};
struct EXGameSideInstructions {
    void DecodeParameters(EXFinalCompile *, EXGameScriptMain *);
};
struct XGameSideInstructions {
    unsigned char MusicFade(EXFinalCompile *, XGameScriptMain *);
    char pad_0[0xB];
    unsigned char m_B;
    char pad_C[0x3];
    unsigned char m_F;
    unsigned long m_10;
};
extern "C" unsigned char lbl_803FB184;
extern "C" unsigned char lbl_803FB185;
extern "C" unsigned char lbl_803FB186;
unsigned char XGameSideInstructions::MusicFade(EXFinalCompile *a1, XGameScriptMain *a2) {
    unsigned long v1;
    ((EXGameSideInstructions *)this)->DecodeParameters(a1, (EXGameScriptMain *)a2);
    lbl_803FB184 = m_B;
    lbl_803FB185 = m_F;
    v1 = m_10;
    if (v1) {
        v1 = 1;
    }
    lbl_803FB186 = v1;
    return a1->m_0;
}
