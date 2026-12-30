// @match __9EXEmitter
// 0x80249714, 20 bytes: EXEmitter::EXEmitter(void)
struct EXEmitter;
struct EXEmitter {
    EXEmitter(void);
    char pad_0[0x8];
    virtual void vf_008(void);
};
EXEmitter::EXEmitter(void) {
}
