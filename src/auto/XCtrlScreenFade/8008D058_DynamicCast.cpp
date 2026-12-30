// @match DynamicCast__15XCtrlScreenFadeQ210eCtrlTypes13eControlTypes
// 0x8008D058, 32 bytes: XCtrlScreenFade::DynamicCast(eCtrlTypes::eControlTypes)
struct XCtrlScreenFade;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct XCtrlScreenFade {
    XCtrlScreenFade *DynamicCast(eCtrlTypes::eControlTypes);
};
XCtrlScreenFade *XCtrlScreenFade::DynamicCast(eCtrlTypes::eControlTypes a1) {
    XCtrlScreenFade *v1;
    if (a1 == 32) {
        return this;
    }
    v1 = 0;
    if (a1 == 0) {
        v1 = this;
    }
    return v1;
}
