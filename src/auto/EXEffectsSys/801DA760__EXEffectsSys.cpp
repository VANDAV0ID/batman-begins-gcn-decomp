// @match _._12EXEffectsSys
// 0x801DA760, 76 bytes: EXEffectsSys::~EXEffectsSys(void)
struct EXEffectsSys;
struct EXLDListItem;
struct EXLDListItem {
    void Remove(void);
};
struct EXEffectsSys {
    ~EXEffectsSys(void);
    char pad_0[0x54];
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
EXEffectsSys::~EXEffectsSys(void) {
    ((EXLDListItem *)this)->Remove();
}
