// @match CrashReport_Set__10XRACINGHUDP17SCrashVehicleInfo
// 0x80055EA0, 60 bytes: XRACINGHUD::CrashReport_Set(SCrashVehicleInfo *)
struct SCrashVehicleInfo;
struct S_v1;
struct XCtrlCrash;
struct XRACINGHUD;
struct S_v1 {
    char pad_0[0x7068];
    unsigned long m_7068;
};
struct XCtrlCrash {
    void SetCrashReport(SCrashVehicleInfo *);
};
struct XRACINGHUD {
    static void CrashReport_Set(SCrashVehicleInfo *);
};
extern "C" unsigned long gpCtrlBatman;
void XRACINGHUD::CrashReport_Set(SCrashVehicleInfo *a1) {
    S_v1 *v1;
    XCtrlCrash *v2;
    v1 = (S_v1 *)gpCtrlBatman;
    if (v1 == 0) {
        return;
    }
    v2 = (XCtrlCrash *)v1->m_7068;
    if (v2 == 0) {
        return;
    }
    v2->SetCrashReport(a1);
}
