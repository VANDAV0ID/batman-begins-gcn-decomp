// @match DynamicCast__14XCtrlRACArmourQ210eCtrlTypes13eControlTypes
// 0x8008D198, 32 bytes: XCtrlRACArmour::DynamicCast(eCtrlTypes::eControlTypes)
struct XCtrlRACArmour;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct XCtrlRACArmour {
    XCtrlRACArmour *DynamicCast(eCtrlTypes::eControlTypes);
};
XCtrlRACArmour *XCtrlRACArmour::DynamicCast(eCtrlTypes::eControlTypes a1) {
    XCtrlRACArmour *v1;
    if (a1 == 70) {
        return this;
    }
    v1 = 0;
    if (a1 == 0) {
        v1 = this;
    }
    return v1;
}
