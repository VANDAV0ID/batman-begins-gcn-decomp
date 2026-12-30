// @match _._15EXSpineModifier
// 0x80213B84, 100 bytes: EXSpineModifier::~EXSpineModifier(void)
struct EXSpineModifier;
struct EXSpineModifier {
    ~EXSpineModifier(void);
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    char pad_C[0x38];
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
EXSpineModifier::~EXSpineModifier(void) {
    if (m_8) {
        EXFree((void *)m_0);
        EXFree((void *)m_4);
    }
}
