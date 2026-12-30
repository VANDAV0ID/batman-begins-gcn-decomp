// @match ForceRefreshCollisionBoundDatum__11XDatumCacheP5XItem
// 0x80154FF8, 124 bytes: XDatumCache::ForceRefreshCollisionBoundDatum(XItem *)
struct EXDatumTemp;
struct XDatumCache;
struct XItem;
struct XDatumCache {
    void ForceRefreshCollisionBoundDatum(XItem *);
    char pad_0[0x20];
    float m_20;
    char pad_24[0x59];
    unsigned char m_7D;
};
struct XItem_base {
    char pad_0[0x18];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual long GetAnimatorDatum(unsigned long, EXDatumTemp &, unsigned long, void *);
};
struct XItem : XItem_base {
    char pad_1C[0xD4];
    float m_F0;
};
void XDatumCache::ForceRefreshCollisionBoundDatum(XItem *a1) {
    long v1;
    v1 = a1->GetAnimatorDatum(0x10000011, *(EXDatumTemp *)this, 0, 0);
    if (v1) {
        m_7D = 1;
        m_20 *= a1->m_F0;
        return;
    }
    m_7D = v1;
}
