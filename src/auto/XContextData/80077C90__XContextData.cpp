// @match _._12XContextData
// 0x80077C90, 100 bytes: XContextData::~XContextData(void)
struct XContextData;
struct XContextData {
    ~XContextData(void);
    void DestroyContextData(void);
    char pad_0[0x8];
    unsigned long m_8;
    char pad_C[0x4];
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
XContextData::~XContextData(void) {
    unsigned long v1;
    DestroyContextData();
    v1 = m_8;
    if (v1) {
        EXFree((void *)v1);
        m_8 = 0;
    }
}
