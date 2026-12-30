// @match _._17EXAudio_SoundBank
// 0x802D3E94, 72 bytes: EXAudio_SoundBank::~EXAudio_SoundBank(void)
struct EXAudio_Fader;
struct EXAudio_SoundBank;
struct EXAudio_Fader {
    ~EXAudio_Fader(void);
};
struct EXAudio_SoundBank {
    ~EXAudio_SoundBank(void);
    char pad_0[0x34];
    EXAudio_Fader m_34;
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
EXAudio_SoundBank::~EXAudio_SoundBank(void) {
}
