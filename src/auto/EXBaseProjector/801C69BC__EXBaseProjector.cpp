// @match _._15EXBaseProjector
// 0x801C69BC, 52 bytes: EXBaseProjector::~EXBaseProjector(void)
struct EXBaseProjector;
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
struct EXCommonCamera {
    ~EXCommonCamera(void) {}
    char pad_0[0x5C];
    virtual void vf_008(void);
};
struct EXBaseProjector : EXCommonCamera {
    ~EXBaseProjector(void);
    virtual void vf_00C(void);
};
void EXFree(void *);
EXBaseProjector::~EXBaseProjector(void) {
}
