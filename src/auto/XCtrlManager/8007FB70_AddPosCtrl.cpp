// @match AddPosCtrl__12XCtrlManagerP8XPosCtrl
// 0x8007FB70, 40 bytes: XCtrlManager::AddPosCtrl(XPosCtrl *)
struct XCtrlManager;
struct XPosCtrl;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<XPosCtrl *, XPosCtrl *> {
    void Add(XPosCtrl *, int);
};
struct XCtrlManager {
    void AddPosCtrl(XPosCtrl *);
};
void XCtrlManager::AddPosCtrl(XPosCtrl *a1) {
    ((EXDataArray<XPosCtrl *, XPosCtrl *> *)((char *)this + 108))->Add(a1, 1);
}
