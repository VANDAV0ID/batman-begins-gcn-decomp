// @match DynamicCast__9XCtrlBaseQ210eCtrlTypes13eControlTypes
// 0x8008CA64, 16 bytes: XCtrlBase::DynamicCast(eCtrlTypes::eControlTypes)
struct XCtrlBase;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct XCtrlBase {
    XCtrlBase *DynamicCast(eCtrlTypes::eControlTypes);
};
XCtrlBase *XCtrlBase::DynamicCast(eCtrlTypes::eControlTypes a1) {
    if (a1 == 0) {
        return this;
    }
    return 0;
}
