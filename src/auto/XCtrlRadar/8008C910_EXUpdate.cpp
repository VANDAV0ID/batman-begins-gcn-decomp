// @match EXUpdate__10XCtrlRadar
// 0x8008C910, 124 bytes: XCtrlRadar::EXUpdate(void)
struct S_XCtrlRadar_54;
struct XCtrlBase;
struct XCtrlRadar;
struct XHUD;
struct XItemAnimator_CutScene;
struct S_XCtrlRadar_54 {
    char pad_0[0x4];
    unsigned long m_4;
};
struct XCtrlBase {
    void SetCtrlFlag(long);
    void ClearCtrlFlag(long);
};
struct XCtrlRadar {
    void EXUpdate(void);
    char pad_0[0x54];
    S_XCtrlRadar_54 *m_54;
};
struct XHUD {
    static long ScreenFade_IsShown(void);
};
struct XItemAnimator_CutScene {
    static unsigned char m_gActive;
};
void XCtrlRadar::EXUpdate(void) {
    long v1;
    if (XHUD::ScreenFade_IsShown() == 0) {
        v1 = 1;
        if ((m_54->m_4 & 1) == 0) {
            v1 = 0;
        }
        if (v1 == 0 && XItemAnimator_CutScene::m_gActive == 0) {
            goto L6;
        }
    }
    ((XCtrlBase *)this)->SetCtrlFlag(3);
    return;
L6:;
    ((XCtrlBase *)this)->ClearCtrlFlag(3);
}
