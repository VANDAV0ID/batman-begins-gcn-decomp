// @match __14EXEmitter_NRNS
// 0x8024CA0C, 68 bytes: EXEmitter_NRNS::EXEmitter_NRNS(void)
struct EXEmitter;
struct EXEmitter_NRNS;
struct EXEmitter {
    EXEmitter(void);
    char pad_0[0x8];
    virtual void vf_008(void);
};
struct EXEmitter_NRNS : EXEmitter {
    EXEmitter_NRNS(void);
    virtual void vf_00C(void);
    unsigned long m_C;
};
EXEmitter_NRNS::EXEmitter_NRNS(void) {
    m_C = 0;
}
