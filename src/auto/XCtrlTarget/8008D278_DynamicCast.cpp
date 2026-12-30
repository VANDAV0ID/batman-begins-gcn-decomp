// @match DynamicCast__11XCtrlTargetQ210eCtrlTypes13eControlTypes
// 0x8008D278, 32 bytes: XCtrlTarget::DynamicCast(eCtrlTypes::eControlTypes)
struct XCtrlTarget;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct XCtrlTarget {
    XCtrlTarget *DynamicCast(eCtrlTypes::eControlTypes);
};
XCtrlTarget *XCtrlTarget::DynamicCast(eCtrlTypes::eControlTypes a1) {
    XCtrlTarget *v1;
    if (a1 == 50) {
        return this;
    }
    v1 = 0;
    if (a1 == 0) {
        v1 = this;
    }
    return v1;
}
