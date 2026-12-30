// @match GetRuntimeClass__C18XItemHandler_Cloth
// 0x800BD628, 12 bytes: XItemHandler_Cloth::GetRuntimeClass(void) const
struct XItemHandler_Cloth;
struct XItemHandler_Cloth {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_Cloth[];
};
char *XItemHandler_Cloth::GetRuntimeClass(void) const {
    return XItemHandler_Cloth::classXItemHandler_Cloth;
}
