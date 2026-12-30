// @match UpdateCtrl__10XCtrlCrash
// 0x80072704, 92 bytes: XCtrlCrash::UpdateCtrl(void)
struct XCtrlCrash;
struct XCtrlScriptObj;
struct XCtrlCrash {
    void UpdateCtrl(void);
    void ShowCrashReport(signed char);
};
struct XCtrlScriptObj {
    long GetCurrentFrame(void);
    long GetFrameCount(void);
};
void XCtrlCrash::UpdateCtrl(void) {
    long v1;
    v1 = ((XCtrlScriptObj *)((char *)this + 1668))->GetCurrentFrame();
    if (v1 != -1 && (unsigned long)((XCtrlScriptObj *)((char *)this + 1668))->GetFrameCount() > v1) {
        return;
    }
    ShowCrashReport(0);
}
