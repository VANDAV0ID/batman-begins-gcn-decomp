// @match _._9EXDisplay
// 0x80293278, 72 bytes: EXDisplay::~EXDisplay(void)
struct EXBaseDisplay;
struct EXDisplay;
struct EXBaseDisplay {
    ~EXBaseDisplay(void);
    char pad_0[0x5C];
    virtual void vf_008(void);
};
struct EXDisplay : EXBaseDisplay {
    ~EXDisplay(void);
    void Close(void);
    virtual void vf_00C(void);
};
EXDisplay::~EXDisplay(void) {
    Close();
}
