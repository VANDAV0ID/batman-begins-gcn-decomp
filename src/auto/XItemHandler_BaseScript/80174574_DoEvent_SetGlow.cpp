// @match DoEvent_SetGlow__23XItemHandler_BaseScriptP23XGeoScriptEvent_SetGlow
// 0x80174574, 44 bytes: XItemHandler_BaseScript::DoEvent_SetGlow(XGeoScriptEvent_SetGlow *)
struct XFSEffects;
struct XGeoScriptEvent_SetGlow;
struct XItemHandler_BaseScript;
struct XFSEffects {
    void SetTriggerGlow(XGeoScriptEvent_SetGlow *);
};
struct XItemHandler_BaseScript {
    long DoEvent_SetGlow(XGeoScriptEvent_SetGlow *);
};
extern "C" char gFSEffects[];
long XItemHandler_BaseScript::DoEvent_SetGlow(XGeoScriptEvent_SetGlow *a1) {
    ((XFSEffects *)gFSEffects)->SetTriggerGlow(a1);
    return 0;
}
