// @match CheckScriptGeoHashcode__13XHudScriptWndUl
// 0x8009BCDC, 56 bytes: XHudScriptWnd::CheckScriptGeoHashcode(unsigned long)
struct XHudScriptWnd;
struct XHudScriptWnd {
    static long CheckScriptGeoHashcode(unsigned long);
};
long XHudScriptWnd::CheckScriptGeoHashcode(unsigned long a1) {
    if (a1 == 0) {
        return 0;
    }
    if (a1 == 0x1000000) {
        return 0;
    }
    if (a1 == -1) {
        return 0;
    }
    return 1;
}
