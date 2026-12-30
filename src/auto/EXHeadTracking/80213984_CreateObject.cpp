// @match CreateObject__14EXHeadTracking
// 0x80213984, 84 bytes: EXHeadTracking::CreateObject(void)
struct EXHeadTracking;
struct S_v1;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct EXHeadTracking {
    EXHeadTracking(void) {}
    S_v1 *CreateObject(void);
    void Reset(void);
    char pad_0[0x78];
    unsigned long m_78;
    char pad_7C[0x20];
    unsigned long m_9C;
    char pad_A0[0xC];
    virtual void vf_008(void);
};
struct S_v1 {
    char pad_0[0x78];
    unsigned long m_78;
    char pad_7C[0x20];
    unsigned long m_9C;
};
S_v1 *EXHeadTracking::CreateObject(void) {
    EXHeadTracking *v1;
    v1 = new EXHeadTracking;
    v1->m_9C = 0;
    v1->m_78 = 0;
    ((EXHeadTracking *)v1)->Reset();
    return (S_v1 *)v1;
}
