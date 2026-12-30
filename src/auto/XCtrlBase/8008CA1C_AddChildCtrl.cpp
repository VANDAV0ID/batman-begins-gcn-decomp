// @match AddChildCtrl__9XCtrlBaseP9XCtrlBase
// 0x8008CA1C, 36 bytes: XCtrlBase::AddChildCtrl(XCtrlBase *)
struct XChildList;
struct XCtrlBase;
struct XChildList {
    void AddChild(XCtrlBase *);
};
struct XCtrlBase {
    void AddChildCtrl(XCtrlBase *);
};
void XCtrlBase::AddChildCtrl(XCtrlBase *a1) {
    ((XChildList *)((char *)this + 56))->AddChild(a1);
}
