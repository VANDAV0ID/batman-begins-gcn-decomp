// @match Armour_Set__10XRACINGHUDf
// 0x80055F6C, 56 bytes: XRACINGHUD::Armour_Set(float)
struct S_v1;
struct XCtrlRACArmour;
struct XRACINGHUD;
struct S_v1 {
    char pad_0[0x707C];
    unsigned long m_707C;
};
struct XCtrlRACArmour {
    void SetArmour(float);
};
struct XRACINGHUD {
    static void Armour_Set(float);
};
extern "C" unsigned long gpCtrlBatman;
void XRACINGHUD::Armour_Set(float a1) {
    S_v1 *v1;
    XCtrlRACArmour *v2;
    v1 = (S_v1 *)gpCtrlBatman;
    if (v1 == 0) {
        return;
    }
    v2 = (XCtrlRACArmour *)v1->m_707C;
    if (v2 == 0) {
        return;
    }
    v2->SetArmour(a1);
}
