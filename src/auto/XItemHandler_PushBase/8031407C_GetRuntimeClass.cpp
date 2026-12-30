// @match GetRuntimeClass__C21XItemHandler_PushBase
// 0x8031407C, 12 bytes: XItemHandler_PushBase::GetRuntimeClass(void) const
struct XItemHandler_PushBase;
struct XItemHandler_PushBase {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_PushBase[];
};
char *XItemHandler_PushBase::GetRuntimeClass(void) const {
    return XItemHandler_PushBase::classXItemHandler_PushBase;
}
