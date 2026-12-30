// @match DynamicCast__10XCtrlFlashQ210eCtrlTypes13eControlTypes
// 0x8008D030, 40 bytes: XCtrlFlash::DynamicCast(eCtrlTypes::eControlTypes)
struct XCtrlFlash;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct XCtrlFlash {
    XCtrlFlash *DynamicCast(eCtrlTypes::eControlTypes);
};
XCtrlFlash *XCtrlFlash::DynamicCast(eCtrlTypes::eControlTypes a1) {
    XCtrlFlash *v1;
    if (a1 == 3) {
        return this;
    }
    if (a1 == 2) {
        return this;
    }
    v1 = 0;
    if (a1 == 0) {
        v1 = this;
    }
    return v1;
}
