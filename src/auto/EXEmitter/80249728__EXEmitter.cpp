// @match _._9EXEmitter
// 0x80249728, 52 bytes: EXEmitter::~EXEmitter(void)
struct EXEmitter;
struct EXEmitter {
    ~EXEmitter(void);
    char pad_0[0x8];
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
EXEmitter::~EXEmitter(void) {
}
