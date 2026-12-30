// @match _._11EXAudioBase
// 0x802D046C, 172 bytes: EXAudioBase::~EXAudioBase(void)
struct EXAudioBase;
struct EXAudio_Fader;
struct EXAudio_SBManager;
struct EXAudio_VoiceManager;
struct SFXItem;
struct S_v2;
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
struct EXAudio_Fader {
    ~EXAudio_Fader(void);
    long m_0[1];
};
struct EXAudio_SBManager {
    ~EXAudio_SBManager(void);
    long m_0[1];
};
struct EXAudio_VoiceManager {
    ~EXAudio_VoiceManager(void);
    long m_0[1];
};
struct SFXItem {
    ~SFXItem(void);
    long m_0[235];
};
struct EXAudioBase {
    ~EXAudioBase(void);
    char pad_0[0x3EC];
    EXAudio_Fader m_3EC;
    char pad_3F0[0xC];
    EXAudio_Fader m_3FC;
    char pad_400[0x4B0];
    SFXItem m_8B0[60];
    char pad_E500[0x818];
    EXAudio_VoiceManager m_ED18;
    char pad_ED1C[0x63C];
    EXAudio_SBManager m_F358;
    char pad_F35C[0x3194];
    virtual void vf_008(void);
};
void EXFree(void *);
EXAudioBase::~EXAudioBase(void) {
}
