// @match DoEvent_SetFog__23XItemHandler_BaseScriptP22XGeoScriptEvent_SetFog
// 0x80173B28, 44 bytes: XItemHandler_BaseScript::DoEvent_SetFog(XGeoScriptEvent_SetFog *)
struct XFSEffects;
struct XGeoScriptEvent_SetFog;
struct XItemHandler_BaseScript;
struct XFSEffects {
    void SetTriggerFog(XGeoScriptEvent_SetFog *);
};
struct XItemHandler_BaseScript {
    long DoEvent_SetFog(XGeoScriptEvent_SetFog *);
};
extern "C" char gFSEffects[];
long XItemHandler_BaseScript::DoEvent_SetFog(XGeoScriptEvent_SetFog *a1) {
    ((XFSEffects *)gFSEffects)->SetTriggerFog(a1);
    return 0;
}
