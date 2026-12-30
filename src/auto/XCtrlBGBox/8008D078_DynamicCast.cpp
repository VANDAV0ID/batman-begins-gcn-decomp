// @match DynamicCast__10XCtrlBGBoxQ210eCtrlTypes13eControlTypes
// 0x8008D078, 32 bytes: XCtrlBGBox::DynamicCast(eCtrlTypes::eControlTypes)
struct XCtrlBGBox;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct XCtrlBGBox {
    XCtrlBGBox *DynamicCast(eCtrlTypes::eControlTypes);
};
XCtrlBGBox *XCtrlBGBox::DynamicCast(eCtrlTypes::eControlTypes a1) {
    XCtrlBGBox *v1;
    if (a1 == 57) {
        return this;
    }
    v1 = 0;
    if (a1 == 0) {
        v1 = this;
    }
    return v1;
}
