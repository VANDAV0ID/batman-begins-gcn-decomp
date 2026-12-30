// @match IsCommandOfType__14XDCmd_FadeItemQ29nsDynamic9eCmdTypes
// 0x800BD7A0, 24 bytes: XDCmd_FadeItem::IsCommandOfType(nsDynamic::eCmdTypes)
struct XDCmd_FadeItem;
struct nsDynamic;
struct nsDynamic {
    enum eCmdTypes { eCmdTypes_0 };
};
struct XDCmd_FadeItem {
    signed char IsCommandOfType(nsDynamic::eCmdTypes);
};
signed char XDCmd_FadeItem::IsCommandOfType(nsDynamic::eCmdTypes a1) {
    if (a1 == 6) {
        return 1;
    }
    return a1 == 0;
}
