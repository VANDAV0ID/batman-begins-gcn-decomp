// @match DynamicCast__8XCtrlAppQ210eCtrlTypes13eControlTypes
// 0x8008CF58, 48 bytes: XCtrlApp::DynamicCast(eCtrlTypes::eControlTypes)
struct XCtrlApp;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct XCtrlApp {
    XCtrlApp *DynamicCast(eCtrlTypes::eControlTypes);
};
XCtrlApp *XCtrlApp::DynamicCast(eCtrlTypes::eControlTypes a1) {
    XCtrlApp *v1;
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
