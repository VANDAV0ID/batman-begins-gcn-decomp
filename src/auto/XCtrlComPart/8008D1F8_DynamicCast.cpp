// @match DynamicCast__12XCtrlComPartQ210eCtrlTypes13eControlTypes
// 0x8008D1F8, 32 bytes: XCtrlComPart::DynamicCast(eCtrlTypes::eControlTypes)
struct XCtrlComPart;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct XCtrlComPart {
    XCtrlComPart *DynamicCast(eCtrlTypes::eControlTypes);
};
XCtrlComPart *XCtrlComPart::DynamicCast(eCtrlTypes::eControlTypes a1) {
    XCtrlComPart *v1;
    if (a1 == 54) {
        return this;
    }
    v1 = 0;
    if (a1 == 0) {
        v1 = this;
    }
    return v1;
}
