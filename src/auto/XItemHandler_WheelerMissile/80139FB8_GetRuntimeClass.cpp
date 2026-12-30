// @match GetRuntimeClass__C27XItemHandler_WheelerMissile
// 0x80139FB8, 12 bytes: XItemHandler_WheelerMissile::GetRuntimeClass(void) const
struct XItemHandler_WheelerMissile;
struct XItemHandler_WheelerMissile {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_WheelerMissile[];
};
char *XItemHandler_WheelerMissile::GetRuntimeClass(void) const {
    return XItemHandler_WheelerMissile::classXItemHandler_WheelerMissile;
}
