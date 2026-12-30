// @match DoEvent_SetBloom__23XItemHandler_BaseScriptP24XGeoScriptEvent_SetBloom
// 0x80173AD0, 44 bytes: XItemHandler_BaseScript::DoEvent_SetBloom(XGeoScriptEvent_SetBloom *)
struct XFSEffects;
struct XGeoScriptEvent_SetBloom;
struct XItemHandler_BaseScript;
struct XFSEffects {
    void SetTriggerBloom(XGeoScriptEvent_SetBloom *);
    long m_0[4];
};
struct XItemHandler_BaseScript {
    long DoEvent_SetBloom(XGeoScriptEvent_SetBloom *);
};
extern "C" XFSEffects gFSEffects;
long XItemHandler_BaseScript::DoEvent_SetBloom(XGeoScriptEvent_SetBloom *a1) {
    gFSEffects.SetTriggerBloom(a1);
    return 0;
}
