// @match DynamicCast__15XCtrlPBAnimatorQ210eCtrlTypes13eControlTypes
// 0x8008D460, 32 bytes: XCtrlPBAnimator::DynamicCast(eCtrlTypes::eControlTypes)
struct XCtrlPBAnimator;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct XCtrlPBAnimator {
    XCtrlPBAnimator *DynamicCast(eCtrlTypes::eControlTypes);
};
XCtrlPBAnimator *XCtrlPBAnimator::DynamicCast(eCtrlTypes::eControlTypes a1) {
    XCtrlPBAnimator *v1;
    if (a1 == 30) {
        return this;
    }
    v1 = 0;
    if (a1 == 0) {
        v1 = this;
    }
    return v1;
}
