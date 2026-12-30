// @match User69__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x801419A8, 88 bytes: XGameSideInstructions::User69(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct EXGameScriptMain;
struct XGameScriptMain;
struct XGameSideInstructions;
struct XItemAnimator_CutScene;
struct EXFinalCompile {
    unsigned char m_0;
};
struct EXGameScriptMain {
    void SetVariable(unsigned char, long);
};
struct XGameSideInstructions {
    unsigned char User69(EXFinalCompile *, XGameScriptMain *);
    unsigned long m_0;
    char pad_4[0x13];
    unsigned char m_17;
};
struct XItemAnimator_CutScene {
    static long FinalHitPlaying(signed char, signed char);
};
unsigned char XGameSideInstructions::User69(EXFinalCompile *a1, XGameScriptMain *a2) {
    long v1;
    v1 = XItemAnimator_CutScene::FinalHitPlaying(0, 0);
    m_0 = v1;
    ((EXGameScriptMain *)a2)->SetVariable(m_17, v1);
    return a1->m_0;
}
