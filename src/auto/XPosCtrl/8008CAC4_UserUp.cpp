// @match UserUp__8XPosCtrl
// 0x8008CAC4, 8 bytes: XPosCtrl::UserUp(void)
struct XPosCtrl;
struct XPosCtrl {
    long UserUp(void);
};
long XPosCtrl::UserUp(void) {
    return 1;
}
