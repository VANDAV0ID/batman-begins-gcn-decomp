// @match _._9EXGamePad
// 0x80294CB8, 48 bytes: EXGamePad::~EXGamePad(void)
struct EXBaseGamePad;
struct EXGamePad;
struct EXBaseGamePad {
    ~EXBaseGamePad(void);
    char pad_0[0xB78];
    virtual void vf_008(void);
};
struct EXGamePad : EXBaseGamePad {
    ~EXGamePad(void);
    virtual void vf_00C(void);
};
EXGamePad::~EXGamePad(void) {
}
