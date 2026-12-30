// @match _._21XItemHandler_PushBase
// 0x8031405C, 32 bytes: XItemHandler_PushBase::~XItemHandler_PushBase(void)
struct XItemHandler_BaseScript;
struct XItemHandler_PushBase;
struct XItemHandler_BaseScript {
    ~XItemHandler_BaseScript(void);
};
struct XItemHandler_PushBase : XItemHandler_BaseScript {
    ~XItemHandler_PushBase(void);
};
XItemHandler_PushBase::~XItemHandler_PushBase(void) {
}
