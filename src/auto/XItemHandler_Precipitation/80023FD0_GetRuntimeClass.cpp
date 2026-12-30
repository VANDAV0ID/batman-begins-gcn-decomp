// @match GetRuntimeClass__C26XItemHandler_Precipitation
// 0x80023FD0, 12 bytes: XItemHandler_Precipitation::GetRuntimeClass(void) const
struct XItemHandler_Precipitation;
struct XItemHandler_Precipitation {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_Precipitation[];
};
char *XItemHandler_Precipitation::GetRuntimeClass(void) const {
    return XItemHandler_Precipitation::classXItemHandler_Precipitation;
}
