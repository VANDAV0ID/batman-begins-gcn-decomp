// @match DynamicCast__14XCtrlScriptObjQ210eCtrlTypes13eControlTypes
// 0x8008CE5C, 32 bytes: XCtrlScriptObj::DynamicCast(eCtrlTypes::eControlTypes)
struct XCtrlScriptObj;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct XCtrlScriptObj {
    XCtrlScriptObj *DynamicCast(eCtrlTypes::eControlTypes);
};
XCtrlScriptObj *XCtrlScriptObj::DynamicCast(eCtrlTypes::eControlTypes a1) {
    XCtrlScriptObj *v1;
    if (a1 == 34) {
        return this;
    }
    v1 = 0;
    if (a1 == 0) {
        v1 = this;
    }
    return v1;
}
