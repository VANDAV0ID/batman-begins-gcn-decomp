// @match GetRuntimeClass__C22XItemHandler_Footprint
// 0x80023FDC, 12 bytes: XItemHandler_Footprint::GetRuntimeClass(void) const
struct XItemHandler_Footprint;
struct XItemHandler_Footprint {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_Footprint[];
};
char *XItemHandler_Footprint::GetRuntimeClass(void) const {
    return XItemHandler_Footprint::classXItemHandler_Footprint;
}
