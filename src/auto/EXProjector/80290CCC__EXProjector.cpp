// @match _._11EXProjector
// 0x80290CCC, 48 bytes: EXProjector::~EXProjector(void)
struct EXBaseProjector;
struct EXProjector;
struct EXBaseProjector {
    ~EXBaseProjector(void);
    char pad_0[0x5C];
    virtual void vf_008(void);
};
struct EXProjector : EXBaseProjector {
    ~EXProjector(void);
    virtual void vf_00C(void);
};
EXProjector::~EXProjector(void) {
}
