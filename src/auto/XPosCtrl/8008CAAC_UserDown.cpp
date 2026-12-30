// @match UserDown__8XPosCtrl
// 0x8008CAAC, 8 bytes: XPosCtrl::UserDown(void)
struct XPosCtrl;
struct XPosCtrl {
    long UserDown(void);
};
long XPosCtrl::UserDown(void) {
    return 1;
}
