// @match RefreshCollisionDatums__11XDatumCacheP5XItem
// 0x80155074, 240 bytes: XDatumCache::RefreshCollisionDatums(XItem *)
struct EXDatumTemp;
struct EXDatumTempArray;
struct S_v4;
struct S_v7;
struct XCollisionType;
struct XDatumCache;
struct XItem;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<EXDatumTemp, EXDatumTemp &> {
    void Empty(signed char);
    char pad_0[0x8];
    unsigned long m_8;
};
struct S_v4 {
    char pad_0[0xC];
    unsigned long m_C;
};
struct S_v7 {
    char pad_0[0x20];
    float m_20;
};
struct XCollisionType {
    void SetFromDatum(EXDatumTemp &);
};
struct XDatumCache {
    unsigned long RefreshCollisionDatums(XItem *);
    void Create(XItem *, unsigned long);
    char pad_0[0x70];
    unsigned long m_70;
    char pad_74[0x4];
    unsigned long m_78;
};
struct XItem_base {
    char pad_0[0x18];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void GetAnimatorDatum(unsigned long, EXDatumTempArray &, unsigned long);
};
struct XItem : XItem_base {
    char pad_1C[0xD4];
    float m_F0;
};
unsigned long XDatumCache::RefreshCollisionDatums(XItem *a1) {
    EXDataArray<EXDatumTemp, EXDatumTemp &> *v1;
    unsigned long v2;
    long v3;
    S_v4 *v4;
    long v5;
    long v6;
    S_v7 *v7;
    float v8;
    XCollisionType *v9;
    long v10;
    v1 = (EXDataArray<EXDatumTemp, EXDatumTemp &> *)((char *)this + 96);
    v1->Empty(0);
    a1->GetAnimatorDatum(0x10000006, *(EXDatumTempArray *)v1, 0);
    v2 = v1->m_8;
    m_78 = v2;
    if (v2 != 0 && m_70 == 0) {
        Create(a1, 0);
    }
    v3 = 0;
    if ((unsigned long)v3 < m_78) {
        v4 = (S_v4 *)((char *)this + 96);
        v5 = 0;
        v6 = 0;
        while ((unsigned long)v3 < m_78) {
            v3 = v3 + 1;
            v7 = (S_v7 *)(v4->m_C + v6);
            v8 = v7->m_20 * a1->m_F0;
            v7->m_20 = v8;
            v9 = (XCollisionType *)(m_70 + v5);
            v10 = v4->m_C + v6;
            v5 = v5 + 64;
            v9->SetFromDatum(*(EXDatumTemp *)v10);
            v6 = v6 + 48;
        }
    }
    return m_78;
}
