// @match ProcessSky__C9EXItemEnvP14EXItemAnimator
// 0x80230A58, 36 bytes: EXItemEnv::ProcessSky(EXItemAnimator *) const
struct EXItemAnimator;
struct EXItemEnv;
struct EXItemAnimator {
    void DoItemUpdate(void);
};
struct EXItemEnv {
    void ProcessSky(EXItemAnimator *) const;
};
void EXItemEnv::ProcessSky(EXItemAnimator *a1) const {
    a1->DoItemUpdate();
}
