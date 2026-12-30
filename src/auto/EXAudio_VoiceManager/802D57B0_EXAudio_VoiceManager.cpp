// @match __20EXAudio_VoiceManager
// 0x802D57B0, 76 bytes: EXAudio_VoiceManager::EXAudio_VoiceManager(void)
struct EXAudio_Voice;
struct EXAudio_VoiceManager;
struct EXAudio_Voice {
    EXAudio_Voice(void);
    long m_0[4];
};
struct EXAudio_VoiceManager {
    EXAudio_VoiceManager(void);
    EXAudio_Voice m_0[100];
};
EXAudio_VoiceManager::EXAudio_VoiceManager(void) {
}
