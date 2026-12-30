// @match _._14EXHeadTracking
// 0x80215170, 88 bytes: EXHeadTracking::~EXHeadTracking(void)
struct EXHeadTracking;
struct EXHeadTracking {
    ~EXHeadTracking(void);
    char pad_0[0x78];
    unsigned long m_78;
    char pad_7C[0x30];
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
EXHeadTracking::~EXHeadTracking(void) {
    unsigned long v1;
    v1 = m_78;
    if (v1) {
        EXFree((void *)v1);
    }
}
