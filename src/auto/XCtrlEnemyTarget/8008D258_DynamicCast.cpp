// @match DynamicCast__16XCtrlEnemyTargetQ210eCtrlTypes13eControlTypes
// 0x8008D258, 32 bytes: XCtrlEnemyTarget::DynamicCast(eCtrlTypes::eControlTypes)
struct XCtrlEnemyTarget;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct XCtrlEnemyTarget {
    XCtrlEnemyTarget *DynamicCast(eCtrlTypes::eControlTypes);
};
XCtrlEnemyTarget *XCtrlEnemyTarget::DynamicCast(eCtrlTypes::eControlTypes a1) {
    XCtrlEnemyTarget *v1;
    if (a1 == 56) {
        return this;
    }
    v1 = 0;
    if (a1 == 0) {
        v1 = this;
    }
    return v1;
}
