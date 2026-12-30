// @match _._12EXEmitter_NR
// 0x80249AEC, 48 bytes: EXEmitter_NR::~EXEmitter_NR(void)
struct EXEmitter;
struct EXEmitter_NR;
struct EXEmitter {
    ~EXEmitter(void);
    char pad_0[0x8];
    virtual void vf_008(void);
};
struct EXEmitter_NR : EXEmitter {
    ~EXEmitter_NR(void);
    virtual void vf_00C(void);
};
EXEmitter_NR::~EXEmitter_NR(void) {
}
