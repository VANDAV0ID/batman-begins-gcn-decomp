// @match GetRuntimeClass__C29XItemHandler_BatmobileMissile
// 0x80139FAC, 12 bytes: XItemHandler_BatmobileMissile::GetRuntimeClass(void) const
struct XItemHandler_BatmobileMissile;
struct XItemHandler_BatmobileMissile {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_BatmobileMissile[];
};
char *XItemHandler_BatmobileMissile::GetRuntimeClass(void) const {
    return XItemHandler_BatmobileMissile::classXItemHandler_BatmobileMissile;
}
