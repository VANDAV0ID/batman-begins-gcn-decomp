// @match __13XHudScriptWndUlUl
// 0x80098F68, 168 bytes: XHudScriptWnd::XHudScriptWnd(unsigned long, unsigned long)
struct EXCamera;
struct EXWnd;
struct S_v1;
struct XHudScriptButton;
struct XHudScriptWnd;
struct XInfoBox;
template <class T0, class T1> struct EXDataArray;
struct EXCamera {
    EXCamera(void);
    long m_0[1];
};
template <> struct EXDataArray<XHudScriptButton *, XHudScriptButton *> {
    void Init(int, int);
};
struct XInfoBox {
    XInfoBox(void);
    long m_0[1136];
};
struct EXWnd {
    EXWnd(void);
    char pad_0[0x168];
    virtual void vf_008(void);
};
struct XHudScriptWnd : EXWnd {
    XHudScriptWnd(unsigned long, unsigned long);
    void Init(void);
    void SetScript(unsigned long, unsigned long);
    virtual void vf_00C(void);
    char pad_16C[0x44];
    XInfoBox m_1B0[8];
    char pad_8FB0[0x38];
    EXCamera m_8FE8;
};
XHudScriptWnd::XHudScriptWnd(unsigned long a1, unsigned long a2) {
    ((EXDataArray<XHudScriptButton *, XHudScriptButton *> *)((char *)((char *)this + 65536) + -28560))->Init(0, -1);
    ((EXDataArray<XHudScriptButton *, XHudScriptButton *> *)((char *)((char *)this + 65536) + -28544))->Init(0, -1);
    Init();
    SetScript(a1, a2);
}
