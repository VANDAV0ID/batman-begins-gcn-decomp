// @match DynamicCast__11XCtrlHudObjQ210eCtrlTypes13eControlTypes
// 0x8008CF88, 32 bytes: XCtrlHudObj::DynamicCast(eCtrlTypes::eControlTypes)
struct XCtrlHudObj;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct XCtrlHudObj {
    XCtrlHudObj *DynamicCast(eCtrlTypes::eControlTypes);
};
XCtrlHudObj *XCtrlHudObj::DynamicCast(eCtrlTypes::eControlTypes a1) {
    XCtrlHudObj *v1;
    if (a1 == 15) {
        return this;
    }
    v1 = 0;
    if (a1 == 0) {
        v1 = this;
    }
    return v1;
}
