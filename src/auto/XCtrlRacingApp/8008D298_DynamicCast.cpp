// @match DynamicCast__14XCtrlRacingAppQ210eCtrlTypes13eControlTypes
// 0x8008D298, 56 bytes: XCtrlRacingApp::DynamicCast(eCtrlTypes::eControlTypes)
struct XCtrlRacingApp;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct XCtrlRacingApp {
    XCtrlRacingApp *DynamicCast(eCtrlTypes::eControlTypes);
};
XCtrlRacingApp *XCtrlRacingApp::DynamicCast(eCtrlTypes::eControlTypes a1) {
    XCtrlRacingApp *v1;
    if (a1 == 47) {
        return this;
    }
    if (a1 == 12) {
        return this;
    }
    if (a1 == 11) {
        return this;
    }
    if (a1 == 8) {
        return this;
    }
    v1 = 0;
    if (a1 == 0) {
        v1 = this;
    }
    return v1;
}
