// @match SetTriggerFog__10XFSEffectsP22XGeoScriptEvent_SetFog
// 0x8002008C, 36 bytes: XFSEffects::SetTriggerFog(XGeoScriptEvent_SetFog *)
struct XFSEffects;
struct XGeoScriptEvent_SetFog;
struct XFSEffects {
    void SetTriggerFog(XGeoScriptEvent_SetFog *);
    char pad_0[0x138];
    unsigned char m_138;
    char pad_139[0x3];
    float m_13C;
    float m_140;
    float m_144;
};
struct XGeoScriptEvent_SetFog {
    char pad_0[0x14];
    unsigned long m_14;
    float m_18;
    float m_1C;
    float m_20;
};
void XFSEffects::SetTriggerFog(XGeoScriptEvent_SetFog *a1) {
    float v1;
    float v2;
    float v3;
    unsigned long v4;
    v1 = a1->m_18;
    m_13C = v1;
    v2 = a1->m_1C;
    m_140 = v2;
    v3 = a1->m_20;
    m_144 = v3;
    v4 = a1->m_14;
    m_138 = v4;
}
