// @match DoEvent_SetLocalAbility__23XItemHandler_BaseScriptP31XGeoScriptEvent_SetLocalAbility
// 0x80171EF0, 28 bytes: XItemHandler_BaseScript::DoEvent_SetLocalAbility(XGeoScriptEvent_SetLocalAbility *)
struct XGeoScriptEvent_SetLocalAbility;
struct XItemHandler_BaseScript;
struct XGeoScriptEvent_SetLocalAbility {
    char pad_0[0x14];
    unsigned long m_14;
    float m_18;
};
struct XItemHandler_BaseScript {
    long DoEvent_SetLocalAbility(XGeoScriptEvent_SetLocalAbility *);
    char pad_0[0x3F4];
    float m_3F4;
    char pad_3F8[0x8];
    unsigned long m_400;
};
long XItemHandler_BaseScript::DoEvent_SetLocalAbility(XGeoScriptEvent_SetLocalAbility *a1) {
    m_400 = a1->m_14;
    m_3F4 = a1->m_18;
    return 0;
}
