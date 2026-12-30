// @match DynamicCast__11XCtrlRepBarQ210eCtrlTypes13eControlTypes
// 0x8008D438, 40 bytes: XCtrlRepBar::DynamicCast(eCtrlTypes::eControlTypes)
struct XCtrlRepBar;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct XCtrlRepBar {
    XCtrlRepBar *DynamicCast(eCtrlTypes::eControlTypes);
};
XCtrlRepBar *XCtrlRepBar::DynamicCast(eCtrlTypes::eControlTypes a1) {
    XCtrlRepBar *v1;
    if (a1 == 21) {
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
