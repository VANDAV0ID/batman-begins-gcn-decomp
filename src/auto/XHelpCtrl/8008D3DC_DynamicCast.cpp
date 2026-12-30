// @match DynamicCast__9XHelpCtrlQ210eCtrlTypes13eControlTypes
// 0x8008D3DC, 52 bytes: XHelpCtrl::DynamicCast(eCtrlTypes::eControlTypes)
struct XHelpCtrl;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct XHelpCtrl {
    char *DynamicCast(eCtrlTypes::eControlTypes);
};
char *XHelpCtrl::DynamicCast(eCtrlTypes::eControlTypes a1) {
    char *v1;
    char *v2;
    if (a1 == 39) {
        return (char *)this + 4432;
    }
    v1 = (char *)this + 4432;
    if (a1 == 38) {
        return v1;
    }
    v2 = 0;
    if (a1 == 0) {
        v2 = v1;
    }
    return v2;
}
