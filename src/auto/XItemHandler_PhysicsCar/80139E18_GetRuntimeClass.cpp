// @match GetRuntimeClass__C23XItemHandler_PhysicsCar
// 0x80139E18, 12 bytes: XItemHandler_PhysicsCar::GetRuntimeClass(void) const
struct XItemHandler_PhysicsCar;
struct XItemHandler_PhysicsCar {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_PhysicsCar[];
};
char *XItemHandler_PhysicsCar::GetRuntimeClass(void) const {
    return XItemHandler_PhysicsCar::classXItemHandler_PhysicsCar;
}
