// @match IsReadyToTakeInput__9XHelpCtrl
// 0x80063D54, 8 bytes: XHelpCtrl::IsReadyToTakeInput(void)
struct XHelpCtrl;
struct XHelpCtrl {
    long IsReadyToTakeInput(void);
};
long XHelpCtrl::IsReadyToTakeInput(void) {
    return 1;
}
