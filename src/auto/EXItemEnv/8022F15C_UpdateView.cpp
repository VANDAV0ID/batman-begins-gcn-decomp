// @match UpdateView__9EXItemEnvP13EXItemEnvView
// 0x8022F15C, 108 bytes: EXItemEnv::UpdateView(EXItemEnvView *)
struct EXItemEnv;
struct EXItemEnvView;
struct EXItemEnv {
    void UpdateView(EXItemEnvView *);
    void ResetViewTables(void);
    void CalculatePortalVisability(EXItemEnvView *);
    void BuildUsageList(EXItemEnvView *, int);
    void CalculatePortalSoundability(void);
    void ProcessViewTables(void);
};
void EXItemEnv::UpdateView(EXItemEnvView *a1) {
    ResetViewTables();
    CalculatePortalVisability(a1);
    BuildUsageList(a1, 0);
    CalculatePortalSoundability();
    BuildUsageList(a1, 1);
    ProcessViewTables();
}
