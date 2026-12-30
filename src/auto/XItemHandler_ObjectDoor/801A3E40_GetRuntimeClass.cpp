// @match GetRuntimeClass__C23XItemHandler_ObjectDoor
// 0x801A3E40, 12 bytes: XItemHandler_ObjectDoor::GetRuntimeClass(void) const
struct XItemHandler_ObjectDoor;
struct XItemHandler_ObjectDoor {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_ObjectDoor[];
};
char *XItemHandler_ObjectDoor::GetRuntimeClass(void) const {
    return XItemHandler_ObjectDoor::classXItemHandler_ObjectDoor;
}
