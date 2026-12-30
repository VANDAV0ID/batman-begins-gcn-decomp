// @match DynamicCast__10XCtrlSheetQ210eCtrlTypes13eControlTypes
// 0x8008CF2C, 40 bytes: XCtrlSheet::DynamicCast(eCtrlTypes::eControlTypes)
struct XCtrlSheet;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct XCtrlSheet {
    XCtrlSheet *DynamicCast(eCtrlTypes::eControlTypes);
};
XCtrlSheet *XCtrlSheet::DynamicCast(eCtrlTypes::eControlTypes a1) {
    XCtrlSheet *v1;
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
