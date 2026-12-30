// @match ResetEnvViews__9EXItemEnv
// 0x8022EF54, 52 bytes: EXItemEnv::ResetEnvViews(void)
struct EXItemEnv;
struct EXItemEnv {
    void ResetEnvViews(void);
    void InitialiseViewTables(void);
    char pad_0[0x98];
    unsigned char m_98;
};
void EXItemEnv::ResetEnvViews(void) {
    InitialiseViewTables();
    m_98 = 0;
}
