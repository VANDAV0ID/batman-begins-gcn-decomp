// @match _._14EXEmitter_NRNC
// 0x8024F3E4, 48 bytes: EXEmitter_NRNC::~EXEmitter_NRNC(void)
struct EXEmitter;
struct EXEmitter_NRNC;
struct EXEmitter {
    ~EXEmitter(void);
    char pad_0[0x8];
    virtual void vf_008(void);
};
struct EXEmitter_NRNC : EXEmitter {
    ~EXEmitter_NRNC(void);
    virtual void vf_00C(void);
};
EXEmitter_NRNC::~EXEmitter_NRNC(void) {
}
