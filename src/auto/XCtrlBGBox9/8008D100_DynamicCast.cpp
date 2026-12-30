// @match DynamicCast__11XCtrlBGBox9Q210eCtrlTypes13eControlTypes
// 0x8008D100, 40 bytes: XCtrlBGBox9::DynamicCast(eCtrlTypes::eControlTypes)
struct XCtrlBGBox9;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct XCtrlBGBox9 {
    XCtrlBGBox9 *DynamicCast(eCtrlTypes::eControlTypes);
};
XCtrlBGBox9 *XCtrlBGBox9::DynamicCast(eCtrlTypes::eControlTypes a1) {
    XCtrlBGBox9 *v1;
    if (a1 == 61) {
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
