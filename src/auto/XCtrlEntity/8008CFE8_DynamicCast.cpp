// @match DynamicCast__11XCtrlEntityQ210eCtrlTypes13eControlTypes
// 0x8008CFE8, 32 bytes: XCtrlEntity::DynamicCast(eCtrlTypes::eControlTypes)
struct XCtrlEntity;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct XCtrlEntity {
    XCtrlEntity *DynamicCast(eCtrlTypes::eControlTypes);
};
XCtrlEntity *XCtrlEntity::DynamicCast(eCtrlTypes::eControlTypes a1) {
    XCtrlEntity *v1;
    if (a1 == 2) {
        return this;
    }
    v1 = 0;
    if (a1 == 0) {
        v1 = this;
    }
    return v1;
}
