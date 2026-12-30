// @match DoEvent_SetInvColour__23XItemHandler_BaseScriptP28XGeoScriptEvent_SetInvColour
// 0x80174548, 44 bytes: XItemHandler_BaseScript::DoEvent_SetInvColour(XGeoScriptEvent_SetInvColour *)
struct XFSEffects;
struct XGeoScriptEvent_SetInvColour;
struct XItemHandler_BaseScript;
struct XFSEffects {
    void SetTriggerInvColour(XGeoScriptEvent_SetInvColour *);
};
struct XItemHandler_BaseScript {
    long DoEvent_SetInvColour(XGeoScriptEvent_SetInvColour *);
};
extern "C" char gFSEffects[];
long XItemHandler_BaseScript::DoEvent_SetInvColour(XGeoScriptEvent_SetInvColour *a1) {
    ((XFSEffects *)gFSEffects)->SetTriggerInvColour(a1);
    return 0;
}
