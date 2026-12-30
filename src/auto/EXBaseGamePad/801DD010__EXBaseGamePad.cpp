// @match _._13EXBaseGamePad
// 0x801DD010, 52 bytes: EXBaseGamePad::~EXBaseGamePad(void)
struct EXBaseGamePad;
struct EXBaseGamePad {
    ~EXBaseGamePad(void);
    char pad_0[0xB78];
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
EXBaseGamePad::~EXBaseGamePad(void) {
}
