// @match DoEvent_SetSlowMotion__23XItemHandler_BaseScriptP29XGeoScriptEvent_SetSlowMotion
// 0x8017451C, 44 bytes: XItemHandler_BaseScript::DoEvent_SetSlowMotion(XGeoScriptEvent_SetSlowMotion *)
struct XFSEffects;
struct XGeoScriptEvent_SetSlowMotion;
struct XItemHandler_BaseScript;
struct XFSEffects {
    void SetTriggerSlowMotion(XGeoScriptEvent_SetSlowMotion *);
};
struct XItemHandler_BaseScript {
    long DoEvent_SetSlowMotion(XGeoScriptEvent_SetSlowMotion *);
};
extern "C" char gFSEffects[];
long XItemHandler_BaseScript::DoEvent_SetSlowMotion(XGeoScriptEvent_SetSlowMotion *a1) {
    ((XFSEffects *)gFSEffects)->SetTriggerSlowMotion(a1);
    return 0;
}
