// @match DoEvent_SetAudioEffect__23XItemHandler_BaseScriptP30XGeoScriptEvent_SetAudioEffect
// 0x80173874, 80 bytes: XItemHandler_BaseScript::DoEvent_SetAudioEffect(XGeoScriptEvent_SetAudioEffect *)
struct EXBaseSoundManager;
enum SFXGAMEEFFECT { SFXGAMEEFFECT_0 };
struct XGeoScriptEvent_SetAudioEffect;
struct XItemHandler_BaseScript;
struct EXBaseSoundManager {
    static EXBaseSoundManager *m_pSoundManager;
    void SFXGameEffectMode(SFXGAMEEFFECT);
};
struct XGeoScriptEvent_SetAudioEffect {
    char pad_0[0x14];
    unsigned long m_14;
};
struct XItemHandler_BaseScript {
    long DoEvent_SetAudioEffect(XGeoScriptEvent_SetAudioEffect *);
};
long XItemHandler_BaseScript::DoEvent_SetAudioEffect(XGeoScriptEvent_SetAudioEffect *a1) {
    unsigned long v1;
    long v2;
    v1 = a1->m_14;
    v2 = 0;
    if (v1 != 1) {
        if (v1 == 2) {
            goto L4;
        }
        goto L5;
    }
    v2 = 1;
    goto L5;
L4:;
    v2 = 2;
L5:;
    EXBaseSoundManager::m_pSoundManager->SFXGameEffectMode((SFXGAMEEFFECT)v2);
    return 0;
}
