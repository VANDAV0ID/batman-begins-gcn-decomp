// @match DoEvent_AudioEffect__23XItemHandler_BaseScriptP27XGeoScriptEvent_AudioEffect
// 0x801738C4, 212 bytes: XItemHandler_BaseScript::DoEvent_AudioEffect(XGeoScriptEvent_AudioEffect *)
struct XGeoScriptEvent_AudioEffect;
struct XItem;
struct XItemHandler_BaseScript;
struct XSoundFades;
template <class T> inline T *Obj(T *p) { return p; }
struct XGeoScriptEvent_AudioEffect {
    char pad_0[0x14];
    unsigned long m_14;
    float m_18;
    float m_1C;
    float m_20;
    float m_24;
    float m_28;
    unsigned long m_2C;
    float m_30;
    unsigned long m_34;
    float m_38;
};
struct XItemHandler_BaseScript {
    long DoEvent_AudioEffect(XGeoScriptEvent_AudioEffect *);
};
struct XSoundFades {
    void GlobalFXStart(unsigned long, float, float, float, float, float);
    void FadeSoundStart(unsigned long, float, float, float, XItem *);
    long m_0[4];
};
extern "C" XSoundFades gSoundFades;
long XItemHandler_BaseScript::DoEvent_AudioEffect(XGeoScriptEvent_AudioEffect *a1) {
    unsigned long v1;
    float v2;
    unsigned long v3;
    Obj(&gSoundFades)->GlobalFXStart(a1->m_14, a1->m_18, a1->m_1C, a1->m_20, a1->m_24, a1->m_28);
    v1 = a1->m_2C;
    v2 = a1->m_1C + a1->m_20 + a1->m_28;
    if (v1 != 0 && v1 != -1) {
        Obj(&gSoundFades)->FadeSoundStart(v1, a1->m_30, 0.0f, v2, 0);
    }
    v3 = a1->m_34;
    if (v3 != 0 && v3 != -1) {
        gSoundFades.FadeSoundStart(v3, a1->m_38, 0.0f, v2, 0);
    }
    return 0;
}
