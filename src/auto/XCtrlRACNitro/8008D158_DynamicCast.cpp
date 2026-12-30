// @match DynamicCast__13XCtrlRACNitroQ210eCtrlTypes13eControlTypes
// 0x8008D158, 32 bytes: XCtrlRACNitro::DynamicCast(eCtrlTypes::eControlTypes)
struct XCtrlRACNitro;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct XCtrlRACNitro {
    XCtrlRACNitro *DynamicCast(eCtrlTypes::eControlTypes);
};
XCtrlRACNitro *XCtrlRACNitro::DynamicCast(eCtrlTypes::eControlTypes a1) {
    XCtrlRACNitro *v1;
    if (a1 == 72) {
        return this;
    }
    v1 = 0;
    if (a1 == 0) {
        v1 = this;
    }
    return v1;
}
