// @match DynamicCast__16XCtrlActionEntryQ210eCtrlTypes13eControlTypes
// 0x8008D394, 32 bytes: XCtrlActionEntry::DynamicCast(eCtrlTypes::eControlTypes)
struct XCtrlActionEntry;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct XCtrlActionEntry {
    XCtrlActionEntry *DynamicCast(eCtrlTypes::eControlTypes);
};
XCtrlActionEntry *XCtrlActionEntry::DynamicCast(eCtrlTypes::eControlTypes a1) {
    XCtrlActionEntry *v1;
    if (a1 == 44) {
        return this;
    }
    v1 = 0;
    if (a1 == 0) {
        v1 = this;
    }
    return v1;
}
