// @match GetSoundBank__17EXAudio_SBManagerl
// 0x802D7290, 64 bytes: EXAudio_SBManager::GetSoundBank(long)
struct EXAudio_SBManager;
struct S_v1;
struct EXAudio_SBManager {
    S_v1 *GetSoundBank(long);
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x1C];
    unsigned long m_24;
    unsigned long m_28;
};
S_v1 *EXAudio_SBManager::GetSoundBank(long a1) {
    S_v1 *v1;
    unsigned long v2;
    v1 = (S_v1 *)((char *)this + 16);
    v2 = 105;
    do {
        if ((v1->m_24 != 0 && v1->m_28 == 0) && v1->m_4 == a1) {
            return v1;
        }
        v1 = (S_v1 *)((char *)v1 + 80);
    } while (--v2);
    return 0;
}
