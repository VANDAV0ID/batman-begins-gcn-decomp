// @match SFXPreCache__11EXAudioBasell
// 0x802D27D8, 96 bytes: EXAudioBase::SFXPreCache(long, long)
struct EXAudioBase;
struct SFXPoint3;
struct EXAudioBase {
    void SFXPreCache(long, long);
    void SFXStart3D(long, SFXPoint3 *, void *, long, long, long, long);
    char pad_0[0x7A4];
    unsigned long m_7A4;
};
void EXAudioBase::SFXPreCache(long a1, long a2) {
    if (a2 > 200) {
        a2 = 200;
    }
    if (a2 == 0) {
        a2 = 200;
    }
    m_7A4 = a2 + 20;
    SFXStart3D(a1, 0, 0, -1, -1, -1, 0);
}
