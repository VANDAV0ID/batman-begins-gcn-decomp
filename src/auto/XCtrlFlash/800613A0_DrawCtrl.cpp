// @match DrawCtrl__10XCtrlFlashP5EXWnd
// 0x800613A0, 60 bytes: XCtrlFlash::DrawCtrl(EXWnd *)
struct EXWnd;
struct XCtrlEntity;
struct XCtrlFlash;
struct XCtrlEntity {
    void DrawCtrl(EXWnd *);
};
struct XCtrlFlash {
    void DrawCtrl(EXWnd *);
    char pad_0[0xB4];
    unsigned long m_B4;
};
void XCtrlFlash::DrawCtrl(EXWnd *a1) {
    long v1;
    v1 = 1;
    if ((m_B4 & 1) == 0) {
        v1 = 0;
    }
    if (v1 == 0) {
        return;
    }
    ((XCtrlEntity *)this)->DrawCtrl(a1);
}
