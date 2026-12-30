// @match DoEvent_SetNoise__23XItemHandler_BaseScriptP24XGeoScriptEvent_SetNoise
// 0x80173AA4, 44 bytes: XItemHandler_BaseScript::DoEvent_SetNoise(XGeoScriptEvent_SetNoise *)
struct XFSEffects;
struct XGeoScriptEvent_SetNoise;
struct XItemHandler_BaseScript;
struct XFSEffects {
    void SetTriggerNoise(XGeoScriptEvent_SetNoise *);
};
struct XItemHandler_BaseScript {
    long DoEvent_SetNoise(XGeoScriptEvent_SetNoise *);
};
extern "C" char gFSEffects[];
long XItemHandler_BaseScript::DoEvent_SetNoise(XGeoScriptEvent_SetNoise *a1) {
    ((XFSEffects *)gFSEffects)->SetTriggerNoise(a1);
    return 0;
}
