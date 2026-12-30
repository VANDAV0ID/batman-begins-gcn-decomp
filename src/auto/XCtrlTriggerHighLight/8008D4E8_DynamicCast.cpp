// @match DynamicCast__21XCtrlTriggerHighLightQ210eCtrlTypes13eControlTypes
// 0x8008D4E8, 32 bytes: XCtrlTriggerHighLight::DynamicCast(eCtrlTypes::eControlTypes)
struct XCtrlTriggerHighLight;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct XCtrlTriggerHighLight {
    XCtrlTriggerHighLight *DynamicCast(eCtrlTypes::eControlTypes);
};
XCtrlTriggerHighLight *XCtrlTriggerHighLight::DynamicCast(eCtrlTypes::eControlTypes a1) {
    XCtrlTriggerHighLight *v1;
    if (a1 == 40) {
        return this;
    }
    v1 = 0;
    if (a1 == 0) {
        v1 = this;
    }
    return v1;
}
