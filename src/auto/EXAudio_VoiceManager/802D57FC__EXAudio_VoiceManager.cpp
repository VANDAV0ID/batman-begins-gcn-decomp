// @match _._20EXAudio_VoiceManager
// 0x802D57FC, 100 bytes: EXAudio_VoiceManager::~EXAudio_VoiceManager(void)
struct EXAudio_Voice;
struct EXAudio_VoiceManager;
struct S_v1;
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
struct EXAudio_Voice {
    ~EXAudio_Voice(void);
    long m_0[4];
};
struct EXAudio_VoiceManager {
    ~EXAudio_VoiceManager(void);
    EXAudio_Voice m_0[100];
};
void EXFree(void *);
EXAudio_VoiceManager::~EXAudio_VoiceManager(void) {
}
