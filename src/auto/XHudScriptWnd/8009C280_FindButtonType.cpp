// @match FindButtonType__13XHudScriptWndUl
// 0x8009C280, 36 bytes: XHudScriptWnd::FindButtonType(unsigned long)
struct XHudScriptButton;
struct XHudScriptWnd;
struct XHudScriptWnd {
    void FindButtonType(unsigned long);
    void FindButtonTypeNext(unsigned long, XHudScriptButton *);
};
void XHudScriptWnd::FindButtonType(unsigned long a1) {
    FindButtonTypeNext(a1, 0);
}
