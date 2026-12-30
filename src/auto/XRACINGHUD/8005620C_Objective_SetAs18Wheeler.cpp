// @match Objective_SetAs18Wheeler__10XRACINGHUD
// 0x8005620C, 140 bytes: XRACINGHUD::Objective_SetAs18Wheeler(void)
struct S_v1;
struct XCtrlRACObjective;
struct XRACINGHUD;
struct S_v1 {
    char pad_0[0x7080];
    unsigned long m_7080;
};
struct XCtrlRACObjective {
    void ShowCount(signed char);
    void ShowBar(signed char);
    void ShowText(signed char);
    void ShowPic(signed char);
    void SetInfo(unsigned long, float, unsigned long);
};
struct XRACINGHUD {
    static void Objective_SetAs18Wheeler(void);
};
extern "C" unsigned long gpCtrlBatman;
void XRACINGHUD::Objective_SetAs18Wheeler(void) {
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
    v2->ShowCount(0);
    v2->ShowBar(1);
    v2->ShowText(1);
    v2->ShowPic(1);
    v2->SetInfo(0x40017C7, 1.0f, 0x43002D79);
}
