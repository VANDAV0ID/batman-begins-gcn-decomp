// @match StopSoundEffect__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8013D518, 84 bytes: XGameSideInstructions::StopSoundEffect(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct EXGameScriptMain;
struct EXGameSideInstructions;
struct S_XGameScriptMain_70;
struct XGameScriptMain;
struct XGameSideInstructions;
struct XItemHandler;
struct EXFinalCompile {
    unsigned char m_0;
};
struct EXGameSideInstructions {
    void DecodeParameters(EXFinalCompile *, EXGameScriptMain *);
};
struct S_XGameScriptMain_70 {
    char pad_0[0x104];
    unsigned long m_104;
};
struct XGameScriptMain {
    char pad_0[0x70];
    S_XGameScriptMain_70 *m_70;
    char pad_74[0x18];
    XItemHandler *m_8C;
};
struct XGameSideInstructions {
    unsigned char StopSoundEffect(EXFinalCompile *, XGameScriptMain *);
    char pad_0[0x8];
    unsigned long m_8;
};
struct XItemHandler {
    void StopSound(unsigned long);
};
unsigned char XGameSideInstructions::StopSoundEffect(EXFinalCompile *a1, XGameScriptMain *a2) {
    unsigned long v1;
    ((EXGameSideInstructions *)this)->DecodeParameters(a1, (EXGameScriptMain *)a2);
    v1 = m_8;
    if (a2->m_70->m_104) {
        a2->m_8C->StopSound(v1);
    }
    return a1->m_0;
}
