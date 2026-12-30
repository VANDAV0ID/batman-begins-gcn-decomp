// @match DynamicCast__14XCtrlIntroTextQ210eCtrlTypes13eControlTypes
// 0x8008D508, 32 bytes: XCtrlIntroText::DynamicCast(eCtrlTypes::eControlTypes)
struct XCtrlIntroText;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct XCtrlIntroText {
    XCtrlIntroText *DynamicCast(eCtrlTypes::eControlTypes);
};
XCtrlIntroText *XCtrlIntroText::DynamicCast(eCtrlTypes::eControlTypes a1) {
    XCtrlIntroText *v1;
    if (a1 == 42) {
        return this;
    }
    v1 = 0;
    if (a1 == 0) {
        v1 = this;
    }
    return v1;
}
