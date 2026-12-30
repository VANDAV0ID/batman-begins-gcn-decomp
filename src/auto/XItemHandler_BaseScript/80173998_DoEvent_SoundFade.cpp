// @match DoEvent_SoundFade__23XItemHandler_BaseScriptP25XGeoScriptEvent_SoundFade
// 0x80173998, 148 bytes: XItemHandler_BaseScript::DoEvent_SoundFade(XGeoScriptEvent_SoundFade *)
struct XGeoScriptEvent_SoundFade;
struct XItem;
struct XItemHandler_BaseScript;
struct XSoundFades;
struct XGeoScriptEvent_SoundFade {
    char pad_0[0x14];
    unsigned long m_14;
    unsigned long m_18;
    float m_1C;
    float m_20;
    float m_24;
};
struct XItemHandler_BaseScript {
    long DoEvent_SoundFade(XGeoScriptEvent_SoundFade *);
    XItem *m_0;
};
struct XSoundFades {
    void FadeSoundStop(unsigned long);
    void FadeSoundStart(unsigned long, float, float, float, XItem *);
};
extern "C" char gSoundFades[];
long XItemHandler_BaseScript::DoEvent_SoundFade(XGeoScriptEvent_SoundFade *a1) {
    unsigned long v1;
    v1 = a1->m_18;
    if ((v1 & 1)) {
        ((XSoundFades *)gSoundFades)->FadeSoundStop(a1->m_14);
    } else {
        if ((v1 & 2) == 0) {
            ((XSoundFades *)gSoundFades)->FadeSoundStart(a1->m_14, a1->m_1C, a1->m_20, a1->m_24, 0);
        } else {
            ((XSoundFades *)gSoundFades)->FadeSoundStart(a1->m_14, a1->m_1C, a1->m_20, a1->m_24, m_0);
        }
    }
    return 0;
}
