// @match Suspend_DoUpdate__26XTrigger_TR_SecurityCamera
// 0x80189A04, 212 bytes: XTrigger_TR_SecurityCamera::Suspend_DoUpdate(void)
struct EXBaseApp;
struct S_v3;
struct XCtrlRadar;
struct XTrigger;
struct XTriggerDebug;
struct XTrigger_TR_SecurityCamera;
inline signed char IsSet(unsigned long v, unsigned long f) { return (v & f) != 0; }
struct EXBaseApp {
    static float m_FrameLength;
    static float m_RenderFrameScale;
};
struct S_v3 {
    char pad_0[0x104];
    unsigned long m_104;
};
struct XCtrlRadar {
    void DrawCameraMarker(XTrigger *);
};
struct XTrigger {
    void DoUpdateCurrPosition(void);
};
struct XTriggerDebug {
    static void SendMessageToTriggerLinks(XTrigger *, unsigned long);
};
struct XTrigger_TR_SecurityCamera {
    long Suspend_DoUpdate(void);
    long DoVisibleCheck(void);
    char pad_0[0x64];
    unsigned long m_64;
    char pad_68[0x28];
    float m_90;
    char pad_94[0x20];
    float m_B4;
    char pad_B8[0x60];
    unsigned long m_118;
};
extern "C" unsigned long gpRadarWnd;
long XTrigger_TR_SecurityCamera::Suspend_DoUpdate(void) {
    unsigned long v2;
    S_v3 *v3;
    unsigned long v4;
    XCtrlRadar *v5;
    float v6;
    float v7;
    float v8;
    float v9;
    float v10;
    v2 = m_64;
    if (IsSet(v2, 1) == 0) {
        v3 = (S_v3 *)m_118;
        if (v3) {
            v4 = v3->m_104;
            if (v4) {
                ((XTrigger *)this)->DoUpdateCurrPosition();
            }
        }
        v5 = (XCtrlRadar *)gpRadarWnd;
        if (v5) {
            v5->DrawCameraMarker((XTrigger *)this);
        }
        v6 = m_B4;
        v7 = EXBaseApp::m_FrameLength;
        v8 = EXBaseApp::m_RenderFrameScale;
        v9 = m_90;
        v10 = v7 * v8 + v6;
        m_B4 = v10;
        if (v10 >= v9) {
            m_B4 = 0.0f;
            if (DoVisibleCheck()) {
                XTriggerDebug::SendMessageToTriggerLinks((XTrigger *)this, 0x41080010);
                return 2;
            }
        }
    }
    return 3;
}
