// @match SFXSetMusicVolume__11EXAudioBasel
// 0x802D3BE4, 8 bytes: EXAudioBase::SFXSetMusicVolume(long)
struct EXAudioBase;
struct EXAudioBase {
    void SFXSetMusicVolume(long);
    char pad_0[0x3E0];
    unsigned long m_3E0;
};
void EXAudioBase::SFXSetMusicVolume(long a1) {
    m_3E0 = a1;
}
