// @match _._17EXAudio_SBManager
// 0x802D62B0, 108 bytes: EXAudio_SBManager::~EXAudio_SBManager(void)
struct EXAudio_SBManager;
struct EXAudio_SoundBank;
struct S_v2;
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
struct EXAudio_SoundBank {
    ~EXAudio_SoundBank(void);
    long m_0[20];
};
struct EXAudio_SBManager {
    ~EXAudio_SBManager(void);
    char pad_0[0x10];
    EXAudio_SoundBank m_10[105];
};
void EXFree(void *);
EXAudio_SBManager::~EXAudio_SBManager(void) {
}
