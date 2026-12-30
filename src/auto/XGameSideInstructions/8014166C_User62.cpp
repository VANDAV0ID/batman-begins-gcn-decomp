// @match User62__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8014166C, 144 bytes: XGameSideInstructions::User62(EXFinalCompile *, XGameScriptMain *)
struct EXBaseSoundManager;
struct EXFinalCompile;
enum SFXGAMEEFFECT { SFXGAMEEFFECT_0 };
struct XGameScriptMain;
struct XGameSideInstructions;
struct EXBaseSoundManager {
    static EXBaseSoundManager *m_pSoundManager;
    void SFXGameEffectMode(SFXGAMEEFFECT);
};
struct EXFinalCompile {
    unsigned char m_0;
};
struct XGameSideInstructions {
    unsigned char User62(EXFinalCompile *, XGameScriptMain *);
    char pad_0[0x8];
    unsigned long m_8;
};
unsigned char XGameSideInstructions::User62(EXFinalCompile *a1, XGameScriptMain *a2) {
    unsigned long v1;
    v1 = m_8;
    if (v1 != 2) {
        if ((long)v1 <= 2) {
            if (v1 == 1) {
                goto L6;
            }
            goto L9;
        }
        if (v1 == 3) {
            goto L8;
        }
        goto L9;
L6:;
        EXBaseSoundManager::m_pSoundManager->SFXGameEffectMode((SFXGAMEEFFECT)1);
        goto L10;
    }
    EXBaseSoundManager::m_pSoundManager->SFXGameEffectMode((SFXGAMEEFFECT)2);
    goto L10;
L8:;
    EXBaseSoundManager::m_pSoundManager->SFXGameEffectMode((SFXGAMEEFFECT)3);
    goto L10;
L9:;
    EXBaseSoundManager::m_pSoundManager->SFXGameEffectMode((SFXGAMEEFFECT)0);
L10:;
    return a1->m_0;
}
