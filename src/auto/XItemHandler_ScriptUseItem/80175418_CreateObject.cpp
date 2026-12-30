// @match CreateObject__26XItemHandler_ScriptUseItem
// 0x80175418, 44 bytes: XItemHandler_ScriptUseItem::CreateObject(void)
struct XItemHandler_ScriptUseItem;
struct XItemHandler_ScriptUseItem {
    static XItemHandler_ScriptUseItem *CreateObject(void);
    XItemHandler_ScriptUseItem(void);
    long m_0[338];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemHandler_ScriptUseItem *XItemHandler_ScriptUseItem::CreateObject(void) {
    return new XItemHandler_ScriptUseItem;
}
