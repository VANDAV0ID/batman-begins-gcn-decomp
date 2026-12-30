// @match AddChildCtrl__10XCtrlExWndP9XCtrlBase
// 0x8005FDC4, 96 bytes: XCtrlExWnd::AddChildCtrl(XCtrlBase *)
struct XChildList;
struct XCtrlBase;
struct XCtrlExWnd;
struct XChildList {
    void AddChild(XCtrlBase *);
};
struct XCtrlBase {
    void SetCtrlFlag(long);
};
struct XCtrlExWnd {
    void AddChildCtrl(XCtrlBase *);
    char pad_0[0x214];
    unsigned long m_214;
};
void XCtrlExWnd::AddChildCtrl(XCtrlBase *a1) {
    long v1;
    v1 = 1;
    if ((m_214 & 1) == 0) {
        v1 = 0;
    }
    if (v1) {
        a1->SetCtrlFlag(12);
    }
    ((XChildList *)((char *)this + 56))->AddChild(a1);
}
