// @match DynamicCast__17XCtrlRACObjectiveQ210eCtrlTypes13eControlTypes
// 0x8008D178, 32 bytes: XCtrlRACObjective::DynamicCast(eCtrlTypes::eControlTypes)
struct XCtrlRACObjective;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct XCtrlRACObjective {
    XCtrlRACObjective *DynamicCast(eCtrlTypes::eControlTypes);
};
XCtrlRACObjective *XCtrlRACObjective::DynamicCast(eCtrlTypes::eControlTypes a1) {
    XCtrlRACObjective *v1;
    if (a1 == 71) {
        return this;
    }
    v1 = 0;
    if (a1 == 0) {
        v1 = this;
    }
    return v1;
}
