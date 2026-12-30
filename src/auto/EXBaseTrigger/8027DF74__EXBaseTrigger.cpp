// @match _._13EXBaseTrigger
// 0x8027DF74, 52 bytes: EXBaseTrigger::~EXBaseTrigger(void)
struct EXBaseTrigger;
struct EXBaseTrigger {
    ~EXBaseTrigger(void);
    char pad_0[0x8];
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
EXBaseTrigger::~EXBaseTrigger(void) {
}
