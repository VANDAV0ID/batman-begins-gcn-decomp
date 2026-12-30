// @match FindCollisionZone__10XCollisionP5XItemUlR11EXDatumTempPvPPv
// 0x800ADF54, 144 bytes: XCollision::FindCollisionZone(XItem *, unsigned long, EXDatumTemp &, void *, void **)
struct EXDatumTemp;
struct XCollision;
struct XItem;
struct EXDatumTemp {
    char pad_0[0x2C];
    unsigned short m_2C;
};
struct XCollision {
    static void FindCollisionZone(XItem *, unsigned long, EXDatumTemp &, void *, void **);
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
};
void XCollision::FindCollisionZone(XItem *a1, unsigned long a2, EXDatumTemp &a3, void *a4, void **a5) {
    void *v1;
    v1 = a4;
    do {
        if (a5) {
            *(unsigned long *)(char *)a5 = (long)v1;
        }
        v1 = (void *)a1->GetAnimatorDatum(0x10000006, a3, 0, v1);
        if (v1 == 0) {
            return;
        }
    } while ((a3.m_2C & a2) == 0);
}
