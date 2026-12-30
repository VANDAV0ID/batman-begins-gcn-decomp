// @match ConfigurePadActivation__13XHudScriptWndUs
// 0x8009C1A8, 216 bytes: XHudScriptWnd::ConfigurePadActivation(unsigned short)
struct S_v4;
struct XHudScriptWnd;
struct S_v4 {
    short m_0;
};
struct XHudScriptWnd {
    void ConfigurePadActivation(unsigned short);
    void DeActivateControl(long);
    void ActivatePad(long, long);
};
void XHudScriptWnd::ConfigurePadActivation(unsigned short a1) {
    long v1;
    char *v2;
    char *v3;
    S_v4 *v4;
    long v5;
    long v6;
    long v7;
    short v8;
    long v9;
    long v10;
    v1 = 0;
    v2 = (char *)((char *)this + 65536) + -28484;
    v3 = (char *)((char *)this + 65536) + -28456;
    v4 = (S_v4 *)((char *)((char *)this + 65536) + -28472);
    do {
        v5 = a1 >> v1 + 8;
        v6 = a1 >> v1 + 12;
        v7 = a1 >> v1 + 4;
        if ((v5 & 1)) {
            ((unsigned char *)v2)[v1] = 1;
        }
        if ((v6 & 1)) {
            ((unsigned char *)v2)[v1] = 0;
        }
        if ((v7 & 1)) {
            ((unsigned char *)v3)[v1] = 1;
            ((unsigned char *)v2)[v1] = 0;
            v8 = v4->m_0;
            if (v8 != -1) {
                DeActivateControl(v8);
            }
        }
        v9 = a1 >> v1;
        v10 = v1;
        v4 = (S_v4 *)((char *)v4 + 2);
        if ((v9 & 1)) {
            ((unsigned char *)v3)[v1] = 0;
            ActivatePad(v10, -1);
        }
        v1 = v1 + 1;
    } while (v1 <= 3);
}
