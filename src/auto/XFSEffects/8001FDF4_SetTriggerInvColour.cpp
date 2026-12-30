// @match SetTriggerInvColour__10XFSEffectsP28XGeoScriptEvent_SetInvColour
// 0x8001FDF4, 20 bytes: XFSEffects::SetTriggerInvColour(XGeoScriptEvent_SetInvColour *)
struct XFSEffects;
struct XGeoScriptEvent_SetInvColour;
struct XFSEffects {
    void SetTriggerInvColour(XGeoScriptEvent_SetInvColour *);
    char pad_0[0xF4];
    unsigned long m_F4;
    float m_F8;
};
struct XGeoScriptEvent_SetInvColour {
    char pad_0[0x14];
    unsigned long m_14;
    float m_18;
};
void XFSEffects::SetTriggerInvColour(XGeoScriptEvent_SetInvColour *a1) {
    m_F4 = a1->m_14;
    m_F8 = a1->m_18;
}
