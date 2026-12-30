// @match GetRuntimeClass__C24XItemHandler_WaterHeight
// 0x8031408C, 12 bytes: XItemHandler_WaterHeight::GetRuntimeClass(void) const
struct XItemHandler_WaterHeight;
struct XItemHandler_WaterHeight {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_WaterHeight[];
};
char *XItemHandler_WaterHeight::GetRuntimeClass(void) const {
    return XItemHandler_WaterHeight::classXItemHandler_WaterHeight;
}
