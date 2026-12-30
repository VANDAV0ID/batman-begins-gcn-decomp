// @match DoEvent_SetFocusBlur__23XItemHandler_BaseScriptP28XGeoScriptEvent_SetFocusBlur
// 0x80173A2C, 44 bytes: XItemHandler_BaseScript::DoEvent_SetFocusBlur(XGeoScriptEvent_SetFocusBlur *)
struct XFSEffects;
struct XGeoScriptEvent_SetFocusBlur;
struct XItemHandler_BaseScript;
struct XFSEffects {
    void SetTriggerFocusBlur(XGeoScriptEvent_SetFocusBlur *);
};
struct XItemHandler_BaseScript {
    long DoEvent_SetFocusBlur(XGeoScriptEvent_SetFocusBlur *);
};
extern "C" char gFSEffects[];
long XItemHandler_BaseScript::DoEvent_SetFocusBlur(XGeoScriptEvent_SetFocusBlur *a1) {
    ((XFSEffects *)gFSEffects)->SetTriggerFocusBlur(a1);
    return 0;
}
