// @match DoEvent_SetMotionBlur__23XItemHandler_BaseScriptP29XGeoScriptEvent_SetMotionBlur
// 0x801737F0, 48 bytes: XItemHandler_BaseScript::DoEvent_SetMotionBlur(XGeoScriptEvent_SetMotionBlur *)
struct XFSEffects;
struct XGeoScriptEvent_SetMotionBlur;
struct XItem;
struct XItemHandler_BaseScript;
struct XFSEffects {
    void SetTriggerMotionBlur(XGeoScriptEvent_SetMotionBlur *, XItem *);
};
struct XItemHandler_BaseScript {
    long DoEvent_SetMotionBlur(XGeoScriptEvent_SetMotionBlur *);
    XItem *m_0;
};
extern "C" char gFSEffects[];
long XItemHandler_BaseScript::DoEvent_SetMotionBlur(XGeoScriptEvent_SetMotionBlur *a1) {
    ((XFSEffects *)gFSEffects)->SetTriggerMotionBlur(a1, m_0);
    return 0;
}
