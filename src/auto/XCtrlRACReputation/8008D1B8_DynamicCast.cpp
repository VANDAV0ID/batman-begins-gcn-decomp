// @match DynamicCast__18XCtrlRACReputationQ210eCtrlTypes13eControlTypes
// 0x8008D1B8, 32 bytes: XCtrlRACReputation::DynamicCast(eCtrlTypes::eControlTypes)
struct XCtrlRACReputation;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct XCtrlRACReputation {
    XCtrlRACReputation *DynamicCast(eCtrlTypes::eControlTypes);
};
XCtrlRACReputation *XCtrlRACReputation::DynamicCast(eCtrlTypes::eControlTypes a1) {
    XCtrlRACReputation *v1;
    if (a1 == 69) {
        return this;
    }
    v1 = 0;
    if (a1 == 0) {
        v1 = this;
    }
    return v1;
}
