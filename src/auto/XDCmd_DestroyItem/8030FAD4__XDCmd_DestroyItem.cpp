// @match _._17XDCmd_DestroyItem
// 0x8030FAD4, 32 bytes: XDCmd_DestroyItem::~XDCmd_DestroyItem(void)
struct XDCmd_DestroyItem;
struct XDynamicCmdBase;
struct XDynamicCmdBase {
    ~XDynamicCmdBase(void);
};
struct XDCmd_DestroyItem : XDynamicCmdBase {
    ~XDCmd_DestroyItem(void);
};
XDCmd_DestroyItem::~XDCmd_DestroyItem(void) {
}
