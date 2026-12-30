// @match DynamicCast__11XCtrlActionQ210eCtrlTypes13eControlTypes
// 0x8008D3B4, 40 bytes: XCtrlAction::DynamicCast(eCtrlTypes::eControlTypes)
struct XCtrlAction;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct XCtrlAction {
    XCtrlAction *DynamicCast(eCtrlTypes::eControlTypes);
};
XCtrlAction *XCtrlAction::DynamicCast(eCtrlTypes::eControlTypes a1) {
    XCtrlAction *v1;
    if (a1 == 45) {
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
