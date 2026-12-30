// @match GetRuntimeClass__C20XItemHandler_Dynamic
// 0x800BD6EC, 12 bytes: XItemHandler_Dynamic::GetRuntimeClass(void) const
struct XItemHandler_Dynamic;
struct XItemHandler_Dynamic {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_Dynamic[];
};
char *XItemHandler_Dynamic::GetRuntimeClass(void) const {
    return XItemHandler_Dynamic::classXItemHandler_Dynamic;
}
