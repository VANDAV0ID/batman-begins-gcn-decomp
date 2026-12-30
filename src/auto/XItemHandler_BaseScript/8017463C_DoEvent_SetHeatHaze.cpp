// @match DoEvent_SetHeatHaze__23XItemHandler_BaseScriptP27XGeoScriptEvent_SetHeatHaze
// 0x8017463C, 44 bytes: XItemHandler_BaseScript::DoEvent_SetHeatHaze(XGeoScriptEvent_SetHeatHaze *)
struct XFSEffects;
struct XGeoScriptEvent_SetHeatHaze;
struct XItemHandler_BaseScript;
struct XFSEffects {
    void SetTriggerHeatHaze(XGeoScriptEvent_SetHeatHaze *);
};
struct XItemHandler_BaseScript {
    long DoEvent_SetHeatHaze(XGeoScriptEvent_SetHeatHaze *);
};
extern "C" char gFSEffects[];
long XItemHandler_BaseScript::DoEvent_SetHeatHaze(XGeoScriptEvent_SetHeatHaze *a1) {
    ((XFSEffects *)gFSEffects)->SetTriggerHeatHaze(a1);
    return 0;
}
