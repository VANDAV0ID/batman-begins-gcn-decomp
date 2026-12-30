// @match DynamicCast__9XCtrlIconQ210eCtrlTypes13eControlTypes
// 0x8008CE8C, 32 bytes: XCtrlIcon::DynamicCast(eCtrlTypes::eControlTypes)
struct XCtrlIcon;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct XCtrlIcon {
    XCtrlIcon *DynamicCast(eCtrlTypes::eControlTypes);
};
XCtrlIcon *XCtrlIcon::DynamicCast(eCtrlTypes::eControlTypes a1) {
    XCtrlIcon *v1;
    if (a1 == 24) {
        return this;
    }
    v1 = 0;
    if (a1 == 0) {
        v1 = this;
    }
    return v1;
}
