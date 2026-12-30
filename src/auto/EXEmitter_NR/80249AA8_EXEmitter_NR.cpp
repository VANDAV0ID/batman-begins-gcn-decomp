// @match __12EXEmitter_NR
// 0x80249AA8, 68 bytes: EXEmitter_NR::EXEmitter_NR(void)
struct EXEmitter;
struct EXEmitter_NR;
struct EXEmitter {
    EXEmitter(void);
    char pad_0[0x8];
    virtual void vf_008(void);
};
struct EXEmitter_NR : EXEmitter {
    EXEmitter_NR(void);
    virtual void vf_00C(void);
    unsigned long m_C;
};
EXEmitter_NR::EXEmitter_NR(void) {
    m_C = 0;
}
