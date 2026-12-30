// @match DisableFlash__7XSFlash
// 0x80054008, 44 bytes: XSFlash::DisableFlash(void)
struct XCtrlFlash;
struct XSFlash;
struct XCtrlFlash {
    void DisableFlash(void);
};
struct XSFlash {
    static void DisableFlash(void);
    static long GetFlash(void);
};
void XSFlash::DisableFlash(void) {
    XCtrlFlash *v1;
    v1 = (XCtrlFlash *)XSFlash::GetFlash();
    if (v1 == 0) {
        return;
    }
    v1->DisableFlash();
}
