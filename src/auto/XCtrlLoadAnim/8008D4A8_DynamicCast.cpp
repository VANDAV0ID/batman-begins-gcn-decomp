// @match DynamicCast__13XCtrlLoadAnimQ210eCtrlTypes13eControlTypes
// 0x8008D4A8, 32 bytes: XCtrlLoadAnim::DynamicCast(eCtrlTypes::eControlTypes)
struct XCtrlLoadAnim;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct XCtrlLoadAnim {
    XCtrlLoadAnim *DynamicCast(eCtrlTypes::eControlTypes);
};
XCtrlLoadAnim *XCtrlLoadAnim::DynamicCast(eCtrlTypes::eControlTypes a1) {
    XCtrlLoadAnim *v1;
    if (a1 == 26) {
        return this;
    }
    v1 = 0;
    if (a1 == 0) {
        v1 = this;
    }
    return v1;
}
