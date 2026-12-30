// @match DestroyOverlays__11XHudOverlay
// 0x80054304, 108 bytes: XHudOverlay::DestroyOverlays(void)
struct XCtrlBase;
struct XCtrlEntity;
struct XCtrlScriptObj;
struct XHudOverlay;
struct XCtrlBase {
    void SetCtrlFlag(long);
};
struct XCtrlEntity {
    void DestroyEntity(void);
};
struct XCtrlScriptObj {
    void DestroyScript(void);
};
struct XHudOverlay {
    static void DestroyOverlays(void);
    static long GetEntityOverlay(void);
    static long GetScriptOverlay(void);
};
void XHudOverlay::DestroyOverlays(void) {
    XCtrlEntity *v1;
    XCtrlScriptObj *v2;
    v1 = (XCtrlEntity *)XHudOverlay::GetEntityOverlay();
    v2 = (XCtrlScriptObj *)XHudOverlay::GetScriptOverlay();
    if (v1) {
        v1->DestroyEntity();
        ((XCtrlBase *)v1)->SetCtrlFlag(0);
    }
    if (v2 == 0) {
        return;
    }
    v2->DestroyScript();
    ((XCtrlBase *)v2)->SetCtrlFlag(0);
}
