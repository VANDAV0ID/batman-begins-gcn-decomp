// @match _._19XTrigger_CO_UseItem
// 0x80313B78, 32 bytes: XTrigger_CO_UseItem::~XTrigger_CO_UseItem(void)
struct XTrigger;
struct XTrigger_CO_UseItem;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_CO_UseItem : XTrigger {
    ~XTrigger_CO_UseItem(void);
};
XTrigger_CO_UseItem::~XTrigger_CO_UseItem(void) {
}
