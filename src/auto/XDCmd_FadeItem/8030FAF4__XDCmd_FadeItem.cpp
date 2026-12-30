// @match _._14XDCmd_FadeItem
// 0x8030FAF4, 32 bytes: XDCmd_FadeItem::~XDCmd_FadeItem(void)
struct XDCmd_FadeItem;
struct XDynamicCmdBase;
struct XDynamicCmdBase {
    ~XDynamicCmdBase(void);
};
struct XDCmd_FadeItem : XDynamicCmdBase {
    ~XDCmd_FadeItem(void);
};
XDCmd_FadeItem::~XDCmd_FadeItem(void) {
}
