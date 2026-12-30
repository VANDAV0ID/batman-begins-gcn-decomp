// @match SFXSetEnvironment__11EXAudioBaselll
// 0x802D0BA8, 36 bytes: EXAudioBase::SFXSetEnvironment(long, long, long)
struct EXAudioBase;
struct EXAudioBase {
    void SFXSetEnvironment(long, long, long);
    char pad_0[0x3E4];
    unsigned long m_3E4;
    char pad_3E8[0x24];
    unsigned long m_40C;
};
void EXAudioBase::SFXSetEnvironment(long a1, long a2, long a3) {
    long v1;
    v1 = a1;
    if (v1 < 0) {
        v1 = 0;
    }
    if (v1 > 100) {
        v1 = 100;
    }
    m_3E4 = a3;
    m_40C = v1;
}
