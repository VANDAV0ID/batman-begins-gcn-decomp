// @match RemoveChildCtrl__9XCtrlBaseP9XCtrlBase
// 0x8008CA40, 36 bytes: XCtrlBase::RemoveChildCtrl(XCtrlBase *)
struct XChildList;
struct XCtrlBase;
struct XChildList {
    void RemoveChild(XCtrlBase *);
};
struct XCtrlBase {
    void RemoveChildCtrl(XCtrlBase *);
};
void XCtrlBase::RemoveChildCtrl(XCtrlBase *a1) {
    ((XChildList *)((char *)this + 56))->RemoveChild(a1);
}
