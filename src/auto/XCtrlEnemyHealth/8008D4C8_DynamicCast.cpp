// @match DynamicCast__16XCtrlEnemyHealthQ210eCtrlTypes13eControlTypes
// 0x8008D4C8, 32 bytes: XCtrlEnemyHealth::DynamicCast(eCtrlTypes::eControlTypes)
struct XCtrlEnemyHealth;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct XCtrlEnemyHealth {
    XCtrlEnemyHealth *DynamicCast(eCtrlTypes::eControlTypes);
};
XCtrlEnemyHealth *XCtrlEnemyHealth::DynamicCast(eCtrlTypes::eControlTypes a1) {
    XCtrlEnemyHealth *v1;
    if (a1 == 43) {
        return this;
    }
    v1 = 0;
    if (a1 == 0) {
        v1 = this;
    }
    return v1;
}
