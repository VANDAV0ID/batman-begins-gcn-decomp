// @match DoEvent_FadeDownSounds__23XItemHandler_BaseScriptP15GEOSCRIPT_EVENT
// 0x801732E4, 92 bytes: XItemHandler_BaseScript::DoEvent_FadeDownSounds(GEOSCRIPT_EVENT *)
struct EXBaseApp;
struct GEOSCRIPT_EVENT;
struct XItemHandler_BaseScript;
struct XMusic;
struct EXBaseApp {
    static unsigned long m_MaxFrameRate;
};
struct GEOSCRIPT_EVENT {
    char pad_0[0x6];
    unsigned short m_6;
};
struct XItemHandler_BaseScript {
    long DoEvent_FadeDownSounds(GEOSCRIPT_EVENT *);
};
struct XMusic {
    void StartFadeDown(float);
    long m_0[4];
};
extern "C" XMusic gMusic;
long XItemHandler_BaseScript::DoEvent_FadeDownSounds(GEOSCRIPT_EVENT *a1) {
    gMusic.StartFadeDown((float)(double)(unsigned long)((unsigned long)(a1->m_6 << 1) / EXBaseApp::m_MaxFrameRate));
    return 0;
}
