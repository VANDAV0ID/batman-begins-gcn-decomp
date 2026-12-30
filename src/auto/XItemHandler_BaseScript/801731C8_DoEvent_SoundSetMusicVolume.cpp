// @match DoEvent_SoundSetMusicVolume__23XItemHandler_BaseScriptP35XGeoScriptEvent_SoundSetMusicVolume
// 0x801731C8, 48 bytes: XItemHandler_BaseScript::DoEvent_SoundSetMusicVolume(XGeoScriptEvent_SoundSetMusicVolume *)
struct XGeoScriptEvent_SoundSetMusicVolume;
struct XItemHandler_BaseScript;
struct XMusic;
struct XGeoScriptEvent_SoundSetMusicVolume {
    char pad_0[0x14];
    unsigned long m_14;
};
struct XItemHandler_BaseScript {
    long DoEvent_SoundSetMusicVolume(XGeoScriptEvent_SoundSetMusicVolume *);
};
struct XMusic {
    void SetContextMusicVolume(unsigned long);
};
extern "C" char gMusic[];
long XItemHandler_BaseScript::DoEvent_SoundSetMusicVolume(XGeoScriptEvent_SoundSetMusicVolume *a1) {
    ((XMusic *)gMusic)->SetContextMusicVolume(a1->m_14);
    return 0;
}
