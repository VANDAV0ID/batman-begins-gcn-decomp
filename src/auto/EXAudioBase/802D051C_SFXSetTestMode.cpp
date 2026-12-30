// @match SFXSetTestMode__11EXAudioBasel
// 0x802D051C, 8 bytes: EXAudioBase::SFXSetTestMode(long)
struct EXAudioBase;
struct EXAudioBase {
    void SFXSetTestMode(long);
    char pad_0[0x14];
    unsigned long m_14;
};
void EXAudioBase::SFXSetTestMode(long a1) {
    m_14 = a1;
}
