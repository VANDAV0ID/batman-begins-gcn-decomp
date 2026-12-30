// @match SetTriggerGlow__10XFSEffectsP23XGeoScriptEvent_SetGlow
// 0x8001FDE0, 20 bytes: XFSEffects::SetTriggerGlow(XGeoScriptEvent_SetGlow *)
struct XFSEffects;
struct XGeoScriptEvent_SetGlow;
struct XFSEffects {
    void SetTriggerGlow(XGeoScriptEvent_SetGlow *);
    char pad_0[0xEC];
    unsigned long m_EC;
    float m_F0;
};
struct XGeoScriptEvent_SetGlow {
    char pad_0[0x14];
    unsigned long m_14;
    float m_18;
};
void XFSEffects::SetTriggerGlow(XGeoScriptEvent_SetGlow *a1) {
    m_EC = a1->m_14;
    m_F0 = a1->m_18;
}
