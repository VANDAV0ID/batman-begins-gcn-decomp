// @match __5XItem
// 0x8014EE4C, 116 bytes: XItem::XItem(void)
struct EXItem;
struct S_v1;
struct XItem;
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
};
struct EXItem {
    EXItem(void);
    char pad_0[0x18];
    virtual void vf_008(void);
};
struct XItem : EXItem {
    XItem(void);
    virtual void vf_00C(void);
    char pad_1C[0x14C];
    unsigned long m_168;
    unsigned long m_16C;
    unsigned long m_170;
    char pad_174[0x4];
    unsigned long m_178;
    unsigned char m_17C;
    char pad_17D[0x3];
    unsigned long m_180;
};
extern "C" unsigned long gItemID;
XItem::XItem(void) {
    S_v1 *v1;
    unsigned long v2;
    m_170 = 0;
    v1 = (S_v1 *)((char *)this + 368);
    v2 = gItemID + 1;
    v1->m_4 = 0;
    m_180 = 0;
    gItemID = v2;
    m_16C = 0;
    m_178 = 0;
    m_170 = 0;
    m_168 = v2;
    v1->m_4 = 0;
    m_17C = 0;
}
