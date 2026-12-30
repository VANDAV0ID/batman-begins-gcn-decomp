// @match Initialise__27XItemPhysics_PressureSwitch
// 0x800BA690, 24 bytes: XItemPhysics_PressureSwitch::Initialise(void)
struct XItemPhysics_PressureSwitch;
struct XItemPhysics_PressureSwitch {
    long Initialise(void);
    char pad_0[0x208];
    unsigned long m_208;
    unsigned long m_20C;
};
long XItemPhysics_PressureSwitch::Initialise(void) {
    m_208 = 0;
    m_20C = 0;
    return 1;
}
