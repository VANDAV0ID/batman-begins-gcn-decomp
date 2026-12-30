// @match _._8XGamePad
// 0x800A0448, 48 bytes: XGamePad::~XGamePad(void)
struct EXGamePad;
struct XGamePad;
struct EXGamePad {
    ~EXGamePad(void);
    char pad_0[0xB78];
    virtual void vf_008(void);
};
struct XGamePad : EXGamePad {
    ~XGamePad(void);
    virtual void vf_00C(void);
};
XGamePad::~XGamePad(void) {
}
