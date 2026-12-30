// @match _._26XItemHandler_ScriptUseItem
// 0x801A3D14, 48 bytes: XItemHandler_ScriptUseItem::~XItemHandler_ScriptUseItem(void)
struct XItemHandler_BaseScript;
struct XItemHandler_ScriptUseItem;
struct XItemHandler_BaseScript {
    ~XItemHandler_BaseScript(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_ScriptUseItem : XItemHandler_BaseScript {
    ~XItemHandler_ScriptUseItem(void);
    virtual void vf_00C(void);
};
XItemHandler_ScriptUseItem::~XItemHandler_ScriptUseItem(void) {
}
