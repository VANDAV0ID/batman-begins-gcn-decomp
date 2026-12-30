// @match __9EXDisplay
// 0x8029323C, 60 bytes: EXDisplay::EXDisplay(void)
struct EXBaseDisplay;
struct EXDisplay;
struct EXBaseDisplay {
    EXBaseDisplay(void);
    char pad_0[0x5C];
    virtual void vf_008(void);
};
struct EXDisplay : EXBaseDisplay {
    EXDisplay(void);
    virtual void vf_00C(void);
};
EXDisplay::EXDisplay(void) {
}
