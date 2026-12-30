// @match ProcessEnvViews__9EXItemEnv
// 0x8022EF88, 80 bytes: EXItemEnv::ProcessEnvViews(void)
struct EXEffectsSystems;
struct EXItemEnv;
struct EXEffectsSystems {
    void Update(void);
};
struct EXItemEnv {
    void ProcessEnvViews(void);
    void ProcessViewTables(void);
    void ProcessMapZones(signed char);
    void ProcessSounds(void);
    char pad_0[0x98];
    unsigned char m_98;
};
void EXItemEnv::ProcessEnvViews(void) {
    m_98 = 1;
    ProcessViewTables();
    ProcessMapZones(1);
    ProcessSounds();
    ((EXEffectsSystems *)((char *)this + 136))->Update();
}
