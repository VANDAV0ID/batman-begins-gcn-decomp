// @match Objective_SetCounts__10XRACINGHUDUcUc
// 0x800564BC, 68 bytes: XRACINGHUD::Objective_SetCounts(unsigned char, unsigned char)
struct S_v1;
struct XCtrlRACObjective;
struct XRACINGHUD;
struct S_v1 {
    char pad_0[0x7080];
    unsigned long m_7080;
};
struct XCtrlRACObjective {
    void SetCount(unsigned char, unsigned char);
};
struct XRACINGHUD {
    static void Objective_SetCounts(unsigned char, unsigned char);
};
extern "C" unsigned long gpCtrlBatman;
void XRACINGHUD::Objective_SetCounts(unsigned char a1, unsigned char a2) {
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
    v2->SetCount(a1, a2);
}
