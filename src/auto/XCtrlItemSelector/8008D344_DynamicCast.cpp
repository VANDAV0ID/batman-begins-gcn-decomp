// @match DynamicCast__17XCtrlItemSelectorQ210eCtrlTypes13eControlTypes
// 0x8008D344, 40 bytes: XCtrlItemSelector::DynamicCast(eCtrlTypes::eControlTypes)
struct XCtrlItemSelector;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct XCtrlItemSelector {
    XCtrlItemSelector *DynamicCast(eCtrlTypes::eControlTypes);
};
XCtrlItemSelector *XCtrlItemSelector::DynamicCast(eCtrlTypes::eControlTypes a1) {
    XCtrlItemSelector *v1;
    if (a1 == 62) {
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
