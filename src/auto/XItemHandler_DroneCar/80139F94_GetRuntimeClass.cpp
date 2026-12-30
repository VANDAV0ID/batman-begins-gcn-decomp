// @match GetRuntimeClass__C21XItemHandler_DroneCar
// 0x80139F94, 12 bytes: XItemHandler_DroneCar::GetRuntimeClass(void) const
struct XItemHandler_DroneCar;
struct XItemHandler_DroneCar {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_DroneCar[];
};
char *XItemHandler_DroneCar::GetRuntimeClass(void) const {
    return XItemHandler_DroneCar::classXItemHandler_DroneCar;
}
