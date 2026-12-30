// @match SFXSetSpeechVolume__11EXAudioBasel
// 0x802D14C0, 8 bytes: EXAudioBase::SFXSetSpeechVolume(long)
struct EXAudioBase;
struct EXAudioBase {
    void SFXSetSpeechVolume(long);
    char pad_0[0x3DC];
    unsigned long m_3DC;
};
void EXAudioBase::SFXSetSpeechVolume(long a1) {
    m_3DC = a1;
}
