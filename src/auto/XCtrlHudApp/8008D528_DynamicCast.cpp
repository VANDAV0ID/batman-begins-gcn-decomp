// @match DynamicCast__11XCtrlHudAppQ210eCtrlTypes13eControlTypes
// 0x8008D528, 56 bytes: XCtrlHudApp::DynamicCast(eCtrlTypes::eControlTypes)
struct XCtrlHudApp;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct XCtrlHudApp {
    XCtrlHudApp *DynamicCast(eCtrlTypes::eControlTypes);
};
XCtrlHudApp *XCtrlHudApp::DynamicCast(eCtrlTypes::eControlTypes a1) {
    XCtrlHudApp *v1;
    if (a1 == 13) {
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
