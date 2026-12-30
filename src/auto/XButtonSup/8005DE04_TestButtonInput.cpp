// @match TestButtonInput__10XButtonSup
// 0x8005DE04, 36 bytes: XButtonSup::TestButtonInput(void)
struct XButtonSup;
struct XCtrlManager;
struct XButtonSup {
    void TestButtonInput(void);
};
struct XCtrlManager {
    void Update(void);
};
void XButtonSup::TestButtonInput(void) {
    ((XCtrlManager *)((char *)this + 4296))->Update();
}
