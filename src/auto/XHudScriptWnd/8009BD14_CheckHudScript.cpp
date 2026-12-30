// @match CheckHudScript__13XHudScriptWndUlUl
// 0x8009BD14, 56 bytes: XHudScriptWnd::CheckHudScript(unsigned long, unsigned long)
struct XHudScriptWnd;
struct XHudScriptWnd {
    long CheckHudScript(unsigned long, unsigned long);
};
long XHudScriptWnd::CheckHudScript(unsigned long a1, unsigned long a2) {
    if (this == 0) {
        return 0;
    }
    if ((long)this == 0x4000000) {
        return 0;
    }
    if ((long)this == -1) {
        return 0;
    }
    return 1;
}
