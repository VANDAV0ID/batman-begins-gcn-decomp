// @match DoEvent_WaitTime__23XItemHandler_BaseScriptP24XGeoScriptEvent_WaitTime
// 0x80171D58, 92 bytes: XItemHandler_BaseScript::DoEvent_WaitTime(XGeoScriptEvent_WaitTime *)
struct EXBaseApp;
struct XGeoScriptEvent_WaitTime;
struct XItemHandler_BaseScript;
struct EXBaseApp {
    static float m_RenderFrameScale;
    static float m_FrameLength;
};
struct XGeoScriptEvent_WaitTime {
    char pad_0[0x14];
    float m_14;
};
struct XItemHandler_BaseScript {
    signed char DoEvent_WaitTime(XGeoScriptEvent_WaitTime *);
    char pad_0[0x3F0];
    float m_3F0;
};
signed char XItemHandler_BaseScript::DoEvent_WaitTime(XGeoScriptEvent_WaitTime *a1) {
    float v1;
    v1 = m_3F0;
    if (v1 <= 0.0f) {
        m_3F0 = a1->m_14 / 1e+02f;
    } else {
        m_3F0 = v1 - EXBaseApp::m_FrameLength * EXBaseApp::m_RenderFrameScale;
    }
    return m_3F0 > 0.0f;
}
