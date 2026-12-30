// @match DrawCtrl__15XCtrlScreenFadeP5EXWnd
// 0x80062198, 64 bytes: XCtrlScreenFade::DrawCtrl(EXWnd *)
struct EXWnd;
struct XCtrlScreenFade;
struct XCtrlScreenFade {
    void DrawCtrl(EXWnd *);
    void DisableSF(signed char);
    char pad_0[0x98];
    unsigned long m_98;
};
void XCtrlScreenFade::DrawCtrl(EXWnd *a1) {
    long v1;
    v1 = 1;
    if ((m_98 & 8) == 0) {
        v1 = 0;
    }
    if (v1 == 0) {
        return;
    }
    DisableSF(0);
}
