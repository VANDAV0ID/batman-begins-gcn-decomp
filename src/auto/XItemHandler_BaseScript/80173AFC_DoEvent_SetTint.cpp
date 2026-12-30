// @match DoEvent_SetTint__23XItemHandler_BaseScriptP23XGeoScriptEvent_SetTint
// 0x80173AFC, 44 bytes: XItemHandler_BaseScript::DoEvent_SetTint(XGeoScriptEvent_SetTint *)
struct XFSEffects;
struct XGeoScriptEvent_SetTint;
struct XItemHandler_BaseScript;
struct XFSEffects {
    void SetTriggerTint(XGeoScriptEvent_SetTint *);
};
struct XItemHandler_BaseScript {
    long DoEvent_SetTint(XGeoScriptEvent_SetTint *);
};
extern "C" char gFSEffects[];
long XItemHandler_BaseScript::DoEvent_SetTint(XGeoScriptEvent_SetTint *a1) {
    ((XFSEffects *)gFSEffects)->SetTriggerTint(a1);
    return 0;
}
