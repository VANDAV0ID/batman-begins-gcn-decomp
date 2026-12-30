// @match Rect__8XPosCtrl
// 0x8007F898, 8 bytes: XPosCtrl::Rect(void)
struct XPosCtrl;
struct XPosCtrl {
    char *Rect(void);
};
char *XPosCtrl::Rect(void) {
    return (char *)this + 16;
}
