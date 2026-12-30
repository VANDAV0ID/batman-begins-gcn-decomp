// @match SFXSetSFXVolume__11EXAudioBasel
// 0x802D14B8, 8 bytes: EXAudioBase::SFXSetSFXVolume(long)
struct EXAudioBase;
struct EXAudioBase {
    void SFXSetSFXVolume(long);
    char pad_0[0x3D8];
    unsigned long m_3D8;
};
void EXAudioBase::SFXSetSFXVolume(long a1) {
    m_3D8 = a1;
}
