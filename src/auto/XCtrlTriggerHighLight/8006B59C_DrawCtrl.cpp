// @match DrawCtrl__21XCtrlTriggerHighLightP5EXWnd
// 0x8006B59C, 364 bytes: XCtrlTriggerHighLight::DrawCtrl(EXWnd *)
struct EXWnd;
struct S_v1;
struct XCtrlBase;
struct XCtrlHudApp;
struct XCtrlTriggerHighLight;
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
};
struct XCtrlBase {
    void SetCtrlFlag(long);
    void ClearCtrlFlag(long);
};
struct XCtrlHudApp {
    long GetControl(long);
};
struct XCtrlTriggerHighLight {
    void DrawCtrl(EXWnd *);
};
extern "C" unsigned long gpCtrlBatman;
void XCtrlTriggerHighLight::DrawCtrl(EXWnd *a1) {
    S_v1 *v1;
    unsigned long v2;
    long v3;
    long v4;
    long v5;
    v1 = (S_v1 *)((XCtrlHudApp *)(gpCtrlBatman + 536))->GetControl(0x10017);
    if (v1 == 0) {
        return;
    }
    v2 = v1->m_4;
    v3 = 1;
    if ((v2 & 1) == 0) {
        v3 = 0;
    }
    if (v3 == 0) {
        v4 = 1;
        if ((v2 & 16) == 0) {
            v4 = 0;
        }
        if (v4 == 0) {
            v5 = 1;
            if ((v2 & 2) == 0) {
                v5 = 0;
            }
            if (v5 == 0) {
                ((XCtrlBase *)((char *)this + 108))->SetCtrlFlag(4);
                ((XCtrlBase *)((char *)this + 236))->SetCtrlFlag(4);
                ((XCtrlBase *)((char *)this + 1400))->SetCtrlFlag(4);
                ((XCtrlBase *)((char *)this + 2396))->SetCtrlFlag(4);
                ((XCtrlBase *)((char *)this + 448))->SetCtrlFlag(4);
                ((XCtrlBase *)((char *)this + 1612))->SetCtrlFlag(4);
                ((XCtrlBase *)((char *)this + 1240))->SetCtrlFlag(4);
                ((XCtrlBase *)((char *)this + 1080))->SetCtrlFlag(4);
                ((XCtrlBase *)((char *)this + 1776))->SetCtrlFlag(4);
                return;
            }
        }
    }
    ((XCtrlBase *)((char *)this + 108))->ClearCtrlFlag(4);
    ((XCtrlBase *)((char *)this + 236))->ClearCtrlFlag(4);
    ((XCtrlBase *)((char *)this + 1400))->ClearCtrlFlag(4);
    ((XCtrlBase *)((char *)this + 2396))->ClearCtrlFlag(4);
    ((XCtrlBase *)((char *)this + 448))->ClearCtrlFlag(4);
    ((XCtrlBase *)((char *)this + 1612))->ClearCtrlFlag(4);
    ((XCtrlBase *)((char *)this + 1240))->ClearCtrlFlag(4);
    ((XCtrlBase *)((char *)this + 1080))->ClearCtrlFlag(4);
    ((XCtrlBase *)((char *)this + 1776))->ClearCtrlFlag(4);
}
