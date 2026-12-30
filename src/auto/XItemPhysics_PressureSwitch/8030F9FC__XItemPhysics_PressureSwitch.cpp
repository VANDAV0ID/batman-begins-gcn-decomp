// @match _._27XItemPhysics_PressureSwitch
// 0x8030F9FC, 32 bytes: XItemPhysics_PressureSwitch::~XItemPhysics_PressureSwitch(void)
struct XItemPhysics;
struct XItemPhysics_PressureSwitch;
struct XItemPhysics {
    ~XItemPhysics(void);
};
struct XItemPhysics_PressureSwitch : XItemPhysics {
    ~XItemPhysics_PressureSwitch(void);
};
XItemPhysics_PressureSwitch::~XItemPhysics_PressureSwitch(void) {
}
