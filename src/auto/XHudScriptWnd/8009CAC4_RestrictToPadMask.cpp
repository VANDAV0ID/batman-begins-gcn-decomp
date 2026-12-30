// @match RestrictToPadMask__13XHudScriptWndUl
// 0x8009CAC4, 168 bytes: XHudScriptWnd::RestrictToPadMask(unsigned long)
struct S_o0_90BC;
struct S_o1_90D8;
struct XHudScriptWnd;
template <class T> inline T *Obj(T *p) { return p; }
struct XHudScriptWnd {
    void RestrictToPadMask(unsigned long);
    void DeActivateControl(long);
    void ActivatePad(long, long);
    char pad_0[0x90BC];
    unsigned char m_90BC;
};
void XHudScriptWnd::RestrictToPadMask(unsigned long a1) {
    long v1;
    long v2;
    long v3;
    v1 = 0;
    while (v1 <= 3) {
        ((unsigned char *)Obj((S_o0_90BC *)((char *)((char *)this + 65536) + -28484)))[v1] = 0;
        DeActivateControl(v1);
        v1 = v1 + 1;
    }
    v2 = 0;
    while (v2 <= 7) {
        v3 = v2;
        if ((a1 & (1 << v2))) {
            ((unsigned char *)Obj((S_o1_90D8 *)((char *)((char *)this + 65536) + -28456)))[v2] = 0;
            ActivatePad(v3, 0);
            m_90BC = 1;
        } else {
            ((unsigned char *)Obj((S_o1_90D8 *)((char *)((char *)this + 65536) + -28456)))[v2] = 1;
        }
        v2 = v2 + 1;
    }
}
