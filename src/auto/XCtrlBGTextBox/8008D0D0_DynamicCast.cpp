// @match DynamicCast__14XCtrlBGTextBoxQ210eCtrlTypes13eControlTypes
// 0x8008D0D0, 48 bytes: XCtrlBGTextBox::DynamicCast(eCtrlTypes::eControlTypes)
struct XCtrlBGTextBox;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct XCtrlBGTextBox {
    XCtrlBGTextBox *DynamicCast(eCtrlTypes::eControlTypes);
};
XCtrlBGTextBox *XCtrlBGTextBox::DynamicCast(eCtrlTypes::eControlTypes a1) {
    XCtrlBGTextBox *v1;
    if (a1 == 59) {
        return this;
    }
    if (a1 == 58) {
        return this;
    }
    if (a1 == 57) {
        return this;
    }
    v1 = 0;
    if (a1 == 0) {
        v1 = this;
    }
    return v1;
}
