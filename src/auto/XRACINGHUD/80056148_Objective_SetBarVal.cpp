// @match Objective_SetBarVal__10XRACINGHUDf
// 0x80056148, 56 bytes: XRACINGHUD::Objective_SetBarVal(float)
struct S_v1;
struct XCtrlRACObjective;
struct XRACINGHUD;
struct S_v1 {
    char pad_0[0x7080];
    unsigned long m_7080;
};
struct XCtrlRACObjective {
    void SetBarVal(float);
};
struct XRACINGHUD {
    static void Objective_SetBarVal(float);
};
extern "C" unsigned long gpCtrlBatman;
void XRACINGHUD::Objective_SetBarVal(float a1) {
    S_v1 *v1;
    XCtrlRACObjective *v2;
    v1 = (S_v1 *)gpCtrlBatman;
    if (v1 == 0) {
        return;
    }
    v2 = (XCtrlRACObjective *)v1->m_7080;
    if (v2 == 0) {
        return;
    }
    v2->SetBarVal(a1);
}
