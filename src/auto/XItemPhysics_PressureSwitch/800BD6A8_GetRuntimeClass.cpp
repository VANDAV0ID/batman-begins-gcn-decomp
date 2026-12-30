// @match GetRuntimeClass__C27XItemPhysics_PressureSwitch
// 0x800BD6A8, 12 bytes: XItemPhysics_PressureSwitch::GetRuntimeClass(void) const
struct XItemPhysics_PressureSwitch;
struct XItemPhysics_PressureSwitch {
    char *GetRuntimeClass(void) const;
    static char classXItemPhysics_PressureSwitch[];
};
char *XItemPhysics_PressureSwitch::GetRuntimeClass(void) const {
    return XItemPhysics_PressureSwitch::classXItemPhysics_PressureSwitch;
}
