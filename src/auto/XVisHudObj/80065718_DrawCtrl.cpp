// @match DrawCtrl__10XVisHudObjP5EXWnd
// 0x80065718, 96 bytes: XVisHudObj::DrawCtrl(EXWnd *)
struct EXWnd;
struct XCtrlEntity;
struct XVisHudObj;
struct XCtrlEntity {
    void DrawCtrl(EXWnd *);
};
struct XVisHudObj {
    void DrawCtrl(EXWnd *);
    char pad_0[0x68];
    unsigned long m_68;
};
void XVisHudObj::DrawCtrl(EXWnd *a1) {
    long v1;
    v1 = 1;
    if ((m_68 & 1) == 0) {
        v1 = 0;
    }
    if (v1) {
        return;
    }
    ((XCtrlEntity *)((char *)this + 120))->DrawCtrl(a1);
    ((XCtrlEntity *)((char *)this + 256))->DrawCtrl(a1);
}
