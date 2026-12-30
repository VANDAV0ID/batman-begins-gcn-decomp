// @match ForceGeoFile__13XHudScriptWndUlRUl
// 0x8009A9B8, 32 bytes: XHudScriptWnd::ForceGeoFile(unsigned long, unsigned long &)
struct XHudScriptWnd;
struct XHudScriptWnd {
    void ForceGeoFile(unsigned long, unsigned long &);
};
void XHudScriptWnd::ForceGeoFile(unsigned long a1, unsigned long &a2) {
    if (a1 != 0x4000B35) {
        return;
    }
    *(unsigned long *)(char *)&a2 = 0x1080005;
}
