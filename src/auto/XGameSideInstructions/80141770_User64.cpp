// @match User64__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x80141770, 112 bytes: XGameSideInstructions::User64(EXFinalCompile *, XGameScriptMain *)
struct EXBaseSoundManager;
struct EXFinalCompile;
struct XGameScriptMain;
struct XGameSideInstructions;
struct EXBaseSoundManager {
    static EXBaseSoundManager *m_pSoundManager;
    void SFXSetGameEffectValues(long, float, long, long, long);
};
struct EXFinalCompile {
    unsigned char m_0;
};
struct XGameSideInstructions {
    unsigned char User64(EXFinalCompile *, XGameScriptMain *);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
    unsigned long m_10;
    unsigned long m_14;
};
unsigned char XGameSideInstructions::User64(EXFinalCompile *a1, XGameScriptMain *a2) {
    EXBaseSoundManager::m_pSoundManager->SFXSetGameEffectValues(m_8, (float)(double)(long)m_C, m_10, m_14, 0);
    return a1->m_0;
}
