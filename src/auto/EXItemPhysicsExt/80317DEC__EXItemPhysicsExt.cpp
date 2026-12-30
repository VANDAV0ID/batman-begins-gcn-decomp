// @match _._16EXItemPhysicsExt
// 0x80317DEC, 52 bytes: EXItemPhysicsExt::~EXItemPhysicsExt(void)
struct EXItemPhysicsExt;
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
struct EXItemPhysics {
    ~EXItemPhysics(void) {}
    char pad_0[0xC];
    virtual void vf_008(void);
};
struct EXItemPhysicsExt : EXItemPhysics {
    ~EXItemPhysicsExt(void);
    virtual void vf_00C(void);
};
void EXFree(void *);
EXItemPhysicsExt::~EXItemPhysicsExt(void) {
}
