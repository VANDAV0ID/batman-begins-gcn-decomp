// @match DynamicCast__16XCtrlObjectStatsQ210eCtrlTypes13eControlTypes
// 0x8008CEEC, 32 bytes: XCtrlObjectStats::DynamicCast(eCtrlTypes::eControlTypes)
struct XCtrlObjectStats;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct XCtrlObjectStats {
    XCtrlObjectStats *DynamicCast(eCtrlTypes::eControlTypes);
};
XCtrlObjectStats *XCtrlObjectStats::DynamicCast(eCtrlTypes::eControlTypes a1) {
    XCtrlObjectStats *v1;
    if (a1 == 27) {
        return this;
    }
    v1 = 0;
    if (a1 == 0) {
        v1 = this;
    }
    return v1;
}
