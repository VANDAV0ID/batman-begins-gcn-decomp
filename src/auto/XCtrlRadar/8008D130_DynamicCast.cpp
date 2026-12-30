// @match DynamicCast__10XCtrlRadarQ210eCtrlTypes13eControlTypes
// 0x8008D130, 40 bytes: XCtrlRadar::DynamicCast(eCtrlTypes::eControlTypes)
struct XCtrlRadar;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct XCtrlRadar {
    XCtrlRadar *DynamicCast(eCtrlTypes::eControlTypes);
};
XCtrlRadar *XCtrlRadar::DynamicCast(eCtrlTypes::eControlTypes a1) {
    XCtrlRadar *v1;
    if (a1 == 41) {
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
