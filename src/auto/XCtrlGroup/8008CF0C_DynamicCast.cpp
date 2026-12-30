// @match DynamicCast__10XCtrlGroupQ210eCtrlTypes13eControlTypes
// 0x8008CF0C, 32 bytes: XCtrlGroup::DynamicCast(eCtrlTypes::eControlTypes)
struct XCtrlGroup;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct XCtrlGroup {
    XCtrlGroup *DynamicCast(eCtrlTypes::eControlTypes);
};
XCtrlGroup *XCtrlGroup::DynamicCast(eCtrlTypes::eControlTypes a1) {
    XCtrlGroup *v1;
    if (a1 == 8) {
        return this;
    }
    v1 = 0;
    if (a1 == 0) {
        v1 = this;
    }
    return v1;
}
