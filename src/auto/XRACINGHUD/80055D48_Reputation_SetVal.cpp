// @match Reputation_SetVal__10XRACINGHUDf
// 0x80055D48, 56 bytes: XRACINGHUD::Reputation_SetVal(float)
struct S_v1;
struct XCtrlRACReputation;
struct XRACINGHUD;
struct S_v1 {
    char pad_0[0x7078];
    unsigned long m_7078;
};
struct XCtrlRACReputation {
    void SetReputation(float);
};
struct XRACINGHUD {
    static void Reputation_SetVal(float);
};
extern "C" unsigned long gpCtrlBatman;
void XRACINGHUD::Reputation_SetVal(float a1) {
    S_v1 *v1;
    XCtrlRACReputation *v2;
    v1 = (S_v1 *)gpCtrlBatman;
    if (v1 == 0) {
        return;
    }
    v2 = (XCtrlRACReputation *)v1->m_7078;
    if (v2 == 0) {
        return;
    }
    v2->SetReputation(a1);
}
