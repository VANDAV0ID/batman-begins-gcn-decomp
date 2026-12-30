// @match DynamicCast__10XVisHudObjQ210eCtrlTypes13eControlTypes
// 0x8008D2D0, 32 bytes: XVisHudObj::DynamicCast(eCtrlTypes::eControlTypes)
struct XVisHudObj;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct XVisHudObj {
    XVisHudObj *DynamicCast(eCtrlTypes::eControlTypes);
};
XVisHudObj *XVisHudObj::DynamicCast(eCtrlTypes::eControlTypes a1) {
    XVisHudObj *v1;
    if (a1 == 38) {
        return this;
    }
    v1 = 0;
    if (a1 == 0) {
        v1 = this;
    }
    return v1;
}
