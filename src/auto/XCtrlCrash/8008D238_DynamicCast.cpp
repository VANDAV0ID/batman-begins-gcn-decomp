// @match DynamicCast__10XCtrlCrashQ210eCtrlTypes13eControlTypes
// 0x8008D238, 32 bytes: XCtrlCrash::DynamicCast(eCtrlTypes::eControlTypes)
struct XCtrlCrash;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct XCtrlCrash {
    XCtrlCrash *DynamicCast(eCtrlTypes::eControlTypes);
};
XCtrlCrash *XCtrlCrash::DynamicCast(eCtrlTypes::eControlTypes a1) {
    XCtrlCrash *v1;
    if (a1 == 51) {
        return this;
    }
    v1 = 0;
    if (a1 == 0) {
        v1 = this;
    }
    return v1;
}
