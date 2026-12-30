// @match DoEvent_WaitRandomTime__23XItemHandler_BaseScriptP30XGeoScriptEvent_WaitRandomTime
// 0x80171DB4, 192 bytes: XItemHandler_BaseScript::DoEvent_WaitRandomTime(XGeoScriptEvent_WaitRandomTime *)
struct EXBaseApp;
struct XGeoScriptEvent_WaitRandomTime;
struct XItemHandler_BaseScript;
struct EXBaseApp {
    static float m_RenderFrameScale;
    static float m_FrameLength;
};
struct XGeoScriptEvent_WaitRandomTime {
    char pad_0[0x14];
    float m_14;
    float m_18;
};
struct XItemHandler_BaseScript {
    signed char DoEvent_WaitRandomTime(XGeoScriptEvent_WaitRandomTime *);
    char pad_0[0x3F0];
    float m_3F0;
};
extern "C" unsigned long g_EXRandFastClass;
signed char XItemHandler_BaseScript::DoEvent_WaitRandomTime(XGeoScriptEvent_WaitRandomTime *a1) {
    float v1;
    float v2;
    long v3;
    v1 = m_3F0;
    if (v1 <= 0.0f) {
        v2 = a1->m_14;
        v3 = g_EXRandFastClass * 0x19660D + 0x3C6F0000 + -3233;
        g_EXRandFastClass = v3;
        m_3F0 = ((float)(double)(long)((unsigned long)v3 >> 1) * 4.656613e-10f * (a1->m_18 - v2) + v2) / 1e+02f;
    } else {
        m_3F0 = v1 - EXBaseApp::m_FrameLength * EXBaseApp::m_RenderFrameScale;
    }
    return m_3F0 > 0.0f;
}
