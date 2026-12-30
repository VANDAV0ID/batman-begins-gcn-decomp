// @match SetWindowOrder__13XHudScriptWndl
// 0x8009C108, 68 bytes: XHudScriptWnd::SetWindowOrder(long)
struct XHudScriptWnd;
struct XHudScriptWndList;
struct XHudScriptWnd {
    void SetWindowOrder(long);
    char pad_0[0x9098];
    unsigned long m_9098;
};
struct XHudScriptWndList {
    void ResortWindowOrder(void);
};
extern "C" char g_HudScriptWndList[];
void XHudScriptWnd::SetWindowOrder(long a1) {
    unsigned long v1;
    if (a1 < 0) {
        return;
    }
    v1 = m_9098;
    m_9098 = a1;
    if (v1 == a1) {
        return;
    }
    ((XHudScriptWndList *)g_HudScriptWndList)->ResortWindowOrder();
}
