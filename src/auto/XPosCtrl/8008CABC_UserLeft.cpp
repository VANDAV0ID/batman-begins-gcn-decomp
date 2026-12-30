// @match UserLeft__8XPosCtrl
// 0x8008CABC, 8 bytes: XPosCtrl::UserLeft(void)
struct XPosCtrl;
struct XPosCtrl {
    long UserLeft(void);
};
long XPosCtrl::UserLeft(void) {
    return 1;
}
