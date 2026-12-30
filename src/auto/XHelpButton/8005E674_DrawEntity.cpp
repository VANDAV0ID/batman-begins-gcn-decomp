// @match DrawEntity__11XHelpButtonP5EXWnd
// 0x8005E674, 76 bytes: XHelpButton::DrawEntity(EXWnd *)
struct EXWnd;
struct S_XHelpButton_100;
struct XHelpButton;
struct S_XHelpButton_100 {
    char pad_0[0xC];
    unsigned long m_C;
};
struct XHelpButton {
    void DrawEntity(EXWnd *);
    char pad_0[0x24];
    unsigned long m_24;
    char pad_28[0xD8];
    S_XHelpButton_100 *m_100;
};
void XHelpButton::DrawEntity(EXWnd *a1) {
    long v1;
    v1 = 1;
    if ((m_24 & 1) == 0) {
        v1 = 0;
    }
    if (v1) {
        return;
    }
    ((void (*)(char *))m_100->m_C)((char *)((char *)this + 212));
}
