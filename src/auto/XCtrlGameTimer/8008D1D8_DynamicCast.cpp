// @match DynamicCast__14XCtrlGameTimerQ210eCtrlTypes13eControlTypes
// 0x8008D1D8, 32 bytes: XCtrlGameTimer::DynamicCast(eCtrlTypes::eControlTypes)
struct XCtrlGameTimer;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct XCtrlGameTimer {
    XCtrlGameTimer *DynamicCast(eCtrlTypes::eControlTypes);
};
XCtrlGameTimer *XCtrlGameTimer::DynamicCast(eCtrlTypes::eControlTypes a1) {
    XCtrlGameTimer *v1;
    if (a1 == 65) {
        return this;
    }
    v1 = 0;
    if (a1 == 0) {
        v1 = this;
    }
    return v1;
}
