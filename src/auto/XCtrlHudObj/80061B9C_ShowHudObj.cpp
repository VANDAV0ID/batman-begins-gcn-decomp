// @match ShowHudObj__11XCtrlHudObjf
// 0x80061B9C, 244 bytes: XCtrlHudObj::ShowHudObj(float)
struct XCtrlHudObj;
struct XCtrlHudObj {
    void ShowHudObj(float);
    long IsHudObjShown(void);
    void SetAutoHide(signed char);
    void HideHudObj(signed char);
    void StartFadeUp(signed char);
    void StartFadeDown(signed char);
    char pad_0[0x6C];
    float m_6C;
};
void XCtrlHudObj::ShowHudObj(float a1) {
    long v1;
    v1 = IsHudObjShown();
    if (a1 < 0.0f) {
        SetAutoHide(0);
        m_6C = 1e+05f;
        HideHudObj(0);
        if (v1) {
            return;
        }
        StartFadeUp(0);
        return;
    }
    SetAutoHide(1);
    m_6C = a1;
    if (a1 <= 0.0f) {
        HideHudObj(1);
        if (v1) {
            return;
        }
        StartFadeDown(0);
        return;
    }
    HideHudObj(0);
    if (v1) {
        return;
    }
    StartFadeUp(0);
}
