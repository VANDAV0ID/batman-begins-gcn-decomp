// @match __5EXWnd
// 0x802A6C28, 124 bytes: EXWnd::EXWnd(void)
struct EXBaseWnd;
struct EXCachedGeoEntity;
struct EXWnd;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<EXCachedGeoEntity, EXCachedGeoEntity &> {
    void Init(int, int);
};
struct EXBaseWnd {
    EXBaseWnd(void);
    char pad_0[0x8A];
    unsigned char m_8A;
    char pad_8B[0x21];
    unsigned long m_AC;
    char pad_B0[0x30];
    unsigned long m_E0;
    char pad_E4[0x84];
    virtual void vf_008(void);
};
struct EXWnd : EXBaseWnd {
    EXWnd(void);
    virtual void vf_00C(void);
    unsigned long m_16C;
    unsigned long m_170;
    char pad_174[0x4];
    short m_178;
    char pad_17A[0x16];
    unsigned long m_190;
    unsigned long m_194;
    unsigned long m_198;
    unsigned long m_19C;
};
EXWnd::EXWnd(void) {
    ((EXDataArray<EXCachedGeoEntity, EXCachedGeoEntity &> *)((char *)this + 380))->Init(0, -1);
    m_AC = 0;
    m_178 = 0;
    m_16C = 0;
    m_170 = 0;
    m_190 = 0;
    m_194 = 0;
    m_198 = 0;
    m_E0 = 0;
    m_8A = 1;
    m_19C = 0;
}
