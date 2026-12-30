// @match RefreshCollisionBoundDatum__11XDatumCacheP5XItem
// 0x80154F88, 112 bytes: XDatumCache::RefreshCollisionBoundDatum(XItem *)
struct EXDatumTemp;
struct XDatumCache;
struct XItem;
struct XDatumCache {
    void RefreshCollisionBoundDatum(XItem *);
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
    virtual void GetAnimatorDatum(unsigned long, EXDatumTemp &, unsigned long, void *);
};
struct XItem : XItem_base {
    char pad_1C[0xD4];
    float m_F0;
};
void XDatumCache::RefreshCollisionBoundDatum(XItem *a1) {
    if (m_7D == 0) {
        return;
    }
    a1->GetAnimatorDatum(0x10000011, *(EXDatumTemp *)this, 0, 0);
    m_20 *= a1->m_F0;
}
