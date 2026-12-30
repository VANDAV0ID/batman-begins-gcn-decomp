// @match __15EXGeoDebugStats
// 0x801E2740, 48 bytes: EXGeoDebugStats::EXGeoDebugStats(void)
struct EXGeoDebugStats;
struct EXGeoDebugStats {
    EXGeoDebugStats(void);
    void Initialise(void);
};
EXGeoDebugStats::EXGeoDebugStats(void) {
    Initialise();
}
