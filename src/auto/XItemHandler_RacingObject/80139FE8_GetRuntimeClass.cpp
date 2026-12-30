// @match GetRuntimeClass__C25XItemHandler_RacingObject
// 0x80139FE8, 12 bytes: XItemHandler_RacingObject::GetRuntimeClass(void) const
struct XItemHandler_RacingObject;
struct XItemHandler_RacingObject {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_RacingObject[];
};
char *XItemHandler_RacingObject::GetRuntimeClass(void) const {
    return XItemHandler_RacingObject::classXItemHandler_RacingObject;
}
