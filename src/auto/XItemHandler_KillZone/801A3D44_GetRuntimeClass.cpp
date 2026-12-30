// @match GetRuntimeClass__C21XItemHandler_KillZone
// 0x801A3D44, 12 bytes: XItemHandler_KillZone::GetRuntimeClass(void) const
struct XItemHandler_KillZone;
struct XItemHandler_KillZone {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_KillZone[];
};
char *XItemHandler_KillZone::GetRuntimeClass(void) const {
    return XItemHandler_KillZone::classXItemHandler_KillZone;
}
