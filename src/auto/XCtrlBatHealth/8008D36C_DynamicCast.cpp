// @match DynamicCast__14XCtrlBatHealthQ210eCtrlTypes13eControlTypes
// 0x8008D36C, 40 bytes: XCtrlBatHealth::DynamicCast(eCtrlTypes::eControlTypes)
struct XCtrlBatHealth;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct XCtrlBatHealth {
    XCtrlBatHealth *DynamicCast(eCtrlTypes::eControlTypes);
};
XCtrlBatHealth *XCtrlBatHealth::DynamicCast(eCtrlTypes::eControlTypes a1) {
    XCtrlBatHealth *v1;
    if (a1 == 46) {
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
