// @match SFXSetVolumeOverRide__11EXAudioBaselPvl
// 0x802D16F4, 76 bytes: EXAudioBase::SFXSetVolumeOverRide(long, void *, long)
struct EXAudioBase;
struct S_v1;
struct EXAudioBase {
    void SFXSetVolumeOverRide(long, void *, long);
    char pad_0[0xE500];
    unsigned long m_E500;
};
struct S_v1 {
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
    char pad_C[0x5C];
    unsigned long m_68;
    char pad_6C[0x30C];
    unsigned long m_378;
};
void EXAudioBase::SFXSetVolumeOverRide(long a1, void *a2, long a3) {
    S_v1 *v1;
    v1 = (S_v1 *)m_E500;
    if (v1 == 0) {
        return;
    }
    do {
        if (((long)v1->m_8 == (long)a2 || a2 == 0) && (v1->m_68 == a3 || a3 == -1)) {
            v1->m_378 = a1;
        }
        v1 = (S_v1 *)v1->m_0;
    } while (v1);
}
