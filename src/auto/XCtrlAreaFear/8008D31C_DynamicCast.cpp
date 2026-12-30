// @match DynamicCast__13XCtrlAreaFearQ210eCtrlTypes13eControlTypes
// 0x8008D31C, 40 bytes: XCtrlAreaFear::DynamicCast(eCtrlTypes::eControlTypes)
struct XCtrlAreaFear;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct XCtrlAreaFear {
    XCtrlAreaFear *DynamicCast(eCtrlTypes::eControlTypes);
};
XCtrlAreaFear *XCtrlAreaFear::DynamicCast(eCtrlTypes::eControlTypes a1) {
    XCtrlAreaFear *v1;
    if (a1 == 66) {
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
