// @match DynamicCast__12XCtrlPButtonQ210eCtrlTypes13eControlTypes
// 0x8008D480, 40 bytes: XCtrlPButton::DynamicCast(eCtrlTypes::eControlTypes)
struct XCtrlPButton;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct XCtrlPButton {
    XCtrlPButton *DynamicCast(eCtrlTypes::eControlTypes);
};
XCtrlPButton *XCtrlPButton::DynamicCast(eCtrlTypes::eControlTypes a1) {
    XCtrlPButton *v1;
    if (a1 == 23) {
        return this;
    }
    if (a1 == 15) {
        return this;
    }
    v1 = 0;
    if (a1 == 0) {
        v1 = this;
    }
    return v1;
}
