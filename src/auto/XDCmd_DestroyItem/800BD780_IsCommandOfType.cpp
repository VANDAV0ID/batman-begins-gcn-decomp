// @match IsCommandOfType__17XDCmd_DestroyItemQ29nsDynamic9eCmdTypes
// 0x800BD780, 24 bytes: XDCmd_DestroyItem::IsCommandOfType(nsDynamic::eCmdTypes)
struct XDCmd_DestroyItem;
struct nsDynamic;
struct nsDynamic {
    enum eCmdTypes { eCmdTypes_0 };
};
struct XDCmd_DestroyItem {
    signed char IsCommandOfType(nsDynamic::eCmdTypes);
};
signed char XDCmd_DestroyItem::IsCommandOfType(nsDynamic::eCmdTypes a1) {
    if (a1 == 5) {
        return 1;
    }
    return a1 == 0;
}
