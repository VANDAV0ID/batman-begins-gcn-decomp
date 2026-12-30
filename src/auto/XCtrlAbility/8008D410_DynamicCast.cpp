// @match DynamicCast__12XCtrlAbilityQ210eCtrlTypes13eControlTypes
// 0x8008D410, 40 bytes: XCtrlAbility::DynamicCast(eCtrlTypes::eControlTypes)
struct XCtrlAbility;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct XCtrlAbility {
    XCtrlAbility *DynamicCast(eCtrlTypes::eControlTypes);
};
XCtrlAbility *XCtrlAbility::DynamicCast(eCtrlTypes::eControlTypes a1) {
    XCtrlAbility *v1;
    if (a1 == 17) {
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
