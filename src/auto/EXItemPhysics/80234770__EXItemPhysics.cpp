// @match _._13EXItemPhysics
// 0x80234770, 52 bytes: EXItemPhysics::~EXItemPhysics(void)
struct EXItemPhysics;
struct EXItemPhysics {
    ~EXItemPhysics(void);
    char pad_0[0xC];
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
EXItemPhysics::~EXItemPhysics(void) {
}
