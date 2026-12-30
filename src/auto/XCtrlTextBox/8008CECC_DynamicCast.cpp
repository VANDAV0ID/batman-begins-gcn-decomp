// @match DynamicCast__12XCtrlTextBoxQ210eCtrlTypes13eControlTypes
// 0x8008CECC, 32 bytes: XCtrlTextBox::DynamicCast(eCtrlTypes::eControlTypes)
struct XCtrlTextBox;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct XCtrlTextBox {
    XCtrlTextBox *DynamicCast(eCtrlTypes::eControlTypes);
};
XCtrlTextBox *XCtrlTextBox::DynamicCast(eCtrlTypes::eControlTypes a1) {
    XCtrlTextBox *v1;
    if (a1 == 36) {
        return this;
    }
    v1 = 0;
    if (a1 == 0) {
        v1 = this;
    }
    return v1;
}
