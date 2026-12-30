// @match DynamicCast__11XCtrlBatmanQ210eCtrlTypes13eControlTypes
// 0x8008D560, 48 bytes: XCtrlBatman::DynamicCast(eCtrlTypes::eControlTypes)
struct XCtrlBatman;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct XCtrlBatman {
    XCtrlBatman *DynamicCast(eCtrlTypes::eControlTypes);
};
XCtrlBatman *XCtrlBatman::DynamicCast(eCtrlTypes::eControlTypes a1) {
    XCtrlBatman *v1;
    if (a1 == 7) {
        return this;
    }
    if (a1 == 6) {
        return this;
    }
    if (a1 == 4) {
        return this;
    }
    v1 = 0;
    if (a1 == 0) {
        v1 = this;
    }
    return v1;
}
