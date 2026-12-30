// @match Init__13EXBaseDisplayP13EXBaseDisplay
// 0x801D19B0, 12 bytes: EXBaseDisplay::Init(EXBaseDisplay *)
struct EXBaseDisplay;
struct EXBaseDisplay {
    static long Init(EXBaseDisplay *);
    static EXBaseDisplay *m_pDisplay;
};
long EXBaseDisplay::Init(EXBaseDisplay *a1) {
    EXBaseDisplay::m_pDisplay = a1;
    return 1;
}
