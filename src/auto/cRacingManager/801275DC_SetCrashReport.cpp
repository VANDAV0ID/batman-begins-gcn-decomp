// @match SetCrashReport__14cRacingManagerUl
// 0x801275DC, 280 bytes: cRacingManager::SetCrashReport(unsigned long)
struct SCrashVehicleInfo;
struct S_v3;
struct XCrashReportData;
struct XGameStats;
struct XObjectives;
struct XRACINGHUD;
struct cRacingManager;
template <class T> inline T *Obj(T *p) { return p; }
struct S_v3 {
    char pad_0[0xC];
    unsigned long m_C;
};
struct XCrashReportData {
    static long GetVehicleInfo(unsigned long);
};
struct XGameStats {
    void ModifyStat(unsigned long, long, unsigned char, signed char);
    long m_0[4];
};
struct XObjectives {
    long SetObjective(unsigned long, unsigned long);
    long m_0[4];
};
struct XRACINGHUD {
    static void CrashReport_Set(SCrashVehicleInfo *);
    static void CrashReport_Show(signed char);
    static void Reputation_SetVal(float);
    static void Reputation_Show(signed char);
};
struct cRacingManager {
    void SetCrashReport(unsigned long);
    char pad_0[0xD8];
    unsigned long m_D8;
    char pad_DC[0x60];
    unsigned char m_13C;
};
extern "C" XObjectives gPlayerObjectives;
extern "C" XGameStats gGameStats;
void cRacingManager::SetCrashReport(unsigned long a1) {
    unsigned char v1;
    signed char v2;
    S_v3 *v3;
    unsigned long v4;
    long v5;
    unsigned long v6;
    unsigned long v7;
    unsigned long v8;
    v1 = m_13C;
    v2 = (signed char)v1;
    if (v2) {
        return;
    }
    v3 = (S_v3 *)XCrashReportData::GetVehicleInfo(a1);
    if (v3) {
        v4 = v3->m_C;
        v5 = m_D8 + v4;
        m_D8 = v5;
        if (v5 > 20) {
            m_D8 = 20;
        } else {
            if (v5 < 0) {
                m_D8 = v2;
            }
        }
        v6 = m_D8;
        gPlayerObjectives.SetObjective(0x42000859, v6);
        XRACINGHUD::CrashReport_Set((SCrashVehicleInfo *)v3);
        XRACINGHUD::CrashReport_Show(1);
        v7 = m_D8;
        XRACINGHUD::Reputation_SetVal((float)(double)(long)v7 / 2e+01f);
        XRACINGHUD::Reputation_Show(1);
    }
    v8 = m_D8;
    Obj(&gGameStats)->ModifyStat(1, v8, 1, 1);
    Obj(&gGameStats)->ModifyStat(1, 20, 4, 1);
}
