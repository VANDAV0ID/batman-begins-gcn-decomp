// @match DynamicCast__10XCtrlExWndQ210eCtrlTypes13eControlTypes
// 0x8008CFC0, 32 bytes: XCtrlExWnd::DynamicCast(eCtrlTypes::eControlTypes)
struct XCtrlExWnd;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct XCtrlExWnd {
    XCtrlExWnd *DynamicCast(eCtrlTypes::eControlTypes);
};
XCtrlExWnd *XCtrlExWnd::DynamicCast(eCtrlTypes::eControlTypes a1) {
    XCtrlExWnd *v1;
    if (a1 == 4) {
        return this;
    }
    v1 = 0;
    if (a1 == 0) {
        v1 = this;
    }
    return v1;
}
