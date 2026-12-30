// @match DynamicCast__12XCtrlVulnBarQ210eCtrlTypes13eControlTypes
// 0x8008D2F4, 40 bytes: XCtrlVulnBar::DynamicCast(eCtrlTypes::eControlTypes)
struct XCtrlVulnBar;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct XCtrlVulnBar {
    XCtrlVulnBar *DynamicCast(eCtrlTypes::eControlTypes);
};
XCtrlVulnBar *XCtrlVulnBar::DynamicCast(eCtrlTypes::eControlTypes a1) {
    XCtrlVulnBar *v1;
    if (a1 == 67) {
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
