// @match DynamicCast__13XCtrlAnimIconQ210eCtrlTypes13eControlTypes
// 0x8008CEAC, 32 bytes: XCtrlAnimIcon::DynamicCast(eCtrlTypes::eControlTypes)
struct XCtrlAnimIcon;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct XCtrlAnimIcon {
    XCtrlAnimIcon *DynamicCast(eCtrlTypes::eControlTypes);
};
XCtrlAnimIcon *XCtrlAnimIcon::DynamicCast(eCtrlTypes::eControlTypes a1) {
    XCtrlAnimIcon *v1;
    if (a1 == 1) {
        return this;
    }
    v1 = 0;
    if (a1 == 0) {
        v1 = this;
    }
    return v1;
}
