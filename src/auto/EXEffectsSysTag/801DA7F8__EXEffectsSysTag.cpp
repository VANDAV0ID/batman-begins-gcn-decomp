// @match _._15EXEffectsSysTag
// 0x801DA7F8, 76 bytes: EXEffectsSysTag::~EXEffectsSysTag(void)
struct EXEffectsSysTag;
struct EXEffectsSysTag {
    ~EXEffectsSysTag(void);
    void DetatchSystems(void) const;
    unsigned long m_0;
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
EXEffectsSysTag::~EXEffectsSysTag(void) {
    if (m_0) {
        DetatchSystems();
    }
}
