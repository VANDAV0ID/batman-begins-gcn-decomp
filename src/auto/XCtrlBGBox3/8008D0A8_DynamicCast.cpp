// @match DynamicCast__11XCtrlBGBox3Q210eCtrlTypes13eControlTypes
// 0x8008D0A8, 40 bytes: XCtrlBGBox3::DynamicCast(eCtrlTypes::eControlTypes)
struct XCtrlBGBox3;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct XCtrlBGBox3 {
    XCtrlBGBox3 *DynamicCast(eCtrlTypes::eControlTypes);
};
XCtrlBGBox3 *XCtrlBGBox3::DynamicCast(eCtrlTypes::eControlTypes a1) {
    XCtrlBGBox3 *v1;
    if (a1 == 58) {
        return this;
    }
    if (a1 == 57) {
        return this;
    }
    v1 = 0;
    if (a1 == 0) {
        v1 = this;
    }
    return v1;
}
