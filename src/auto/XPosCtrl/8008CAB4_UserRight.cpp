// @match UserRight__8XPosCtrl
// 0x8008CAB4, 8 bytes: XPosCtrl::UserRight(void)
struct XPosCtrl;
struct XPosCtrl {
    long UserRight(void);
};
long XPosCtrl::UserRight(void) {
    return 1;
}
