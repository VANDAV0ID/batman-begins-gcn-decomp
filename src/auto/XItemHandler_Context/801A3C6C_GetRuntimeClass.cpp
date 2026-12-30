// @match GetRuntimeClass__C20XItemHandler_Context
// 0x801A3C6C, 12 bytes: XItemHandler_Context::GetRuntimeClass(void) const
struct XItemHandler_Context;
struct XItemHandler_Context {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_Context[];
};
char *XItemHandler_Context::GetRuntimeClass(void) const {
    return XItemHandler_Context::classXItemHandler_Context;
}
