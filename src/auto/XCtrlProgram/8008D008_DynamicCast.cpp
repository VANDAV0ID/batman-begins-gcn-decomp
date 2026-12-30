// @match DynamicCast__12XCtrlProgramQ210eCtrlTypes13eControlTypes
// 0x8008D008, 40 bytes: XCtrlProgram::DynamicCast(eCtrlTypes::eControlTypes)
struct XCtrlProgram;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct XCtrlProgram {
    XCtrlProgram *DynamicCast(eCtrlTypes::eControlTypes);
};
XCtrlProgram *XCtrlProgram::DynamicCast(eCtrlTypes::eControlTypes a1) {
    XCtrlProgram *v1;
    if (a1 == 6) {
        return this;
    }
    if (a1 == 4) {
        return this;
    }
    v1 = 0;
    if (a1 == 0) {
        v1 = this;
    }
    return v1;
}
