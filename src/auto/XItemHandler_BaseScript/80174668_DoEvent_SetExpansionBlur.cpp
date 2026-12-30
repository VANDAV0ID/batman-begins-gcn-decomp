// @match DoEvent_SetExpansionBlur__23XItemHandler_BaseScriptP32XGeoScriptEvent_SetExpansionBlur
// 0x80174668, 44 bytes: XItemHandler_BaseScript::DoEvent_SetExpansionBlur(XGeoScriptEvent_SetExpansionBlur *)
struct XFSEffects;
struct XGeoScriptEvent_SetExpansionBlur;
struct XItemHandler_BaseScript;
struct XFSEffects {
    void SetTriggerExpansionBlur(XGeoScriptEvent_SetExpansionBlur *);
};
struct XItemHandler_BaseScript {
    long DoEvent_SetExpansionBlur(XGeoScriptEvent_SetExpansionBlur *);
};
extern "C" char gFSEffects[];
long XItemHandler_BaseScript::DoEvent_SetExpansionBlur(XGeoScriptEvent_SetExpansionBlur *a1) {
    ((XFSEffects *)gFSEffects)->SetTriggerExpansionBlur(a1);
    return 0;
}
