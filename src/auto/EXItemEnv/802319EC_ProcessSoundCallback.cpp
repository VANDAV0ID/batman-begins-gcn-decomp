// @match ProcessSoundCallback__C9EXItemEnvP10EXGeoSound
// 0x802319EC, 8 bytes: EXItemEnv::ProcessSoundCallback(EXGeoSound *) const
struct EXGeoSound;
struct EXItemEnv;
struct EXGeoSound {
    char pad_0[0x14];
    unsigned long m_14;
};
struct EXItemEnv {
    unsigned long ProcessSoundCallback(EXGeoSound *) const;
};
unsigned long EXItemEnv::ProcessSoundCallback(EXGeoSound *a1) const {
    return a1->m_14;
}
