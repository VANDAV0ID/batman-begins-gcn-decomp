// @match _._6EXItem
// 0x8020DCA0, 224 bytes: EXItem::~EXItem(void)
struct EXItem;
struct EXPlacementItem;
struct S_v1;
struct S_v3;
struct S_v4;
struct S_v1_base {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x10];
    virtual ~S_v1_base(void);
};
struct S_v1 : S_v1_base {
};
struct S_v3_base {
    char pad_0[0xC];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(long);
};
struct S_v3 : S_v3_base {
};
struct S_v4_base {
    char pad_0[0x4];
    virtual void vf_008(void);
    virtual void vf_00C(long);
};
struct S_v4 : S_v4_base {
};
struct EXPlacementItem {
    ~EXPlacementItem(void);
    char pad_0[0x18];
    virtual void vf_008(void);
};
struct EXItem : EXPlacementItem {
    ~EXItem(void);
    virtual void vf_00C(void);
    char pad_1C[0x124];
    unsigned long m_140;
    unsigned long m_144;
    unsigned long m_148;
    unsigned long m_14C;
    unsigned long m_150;
};
void EXFree(void *);
EXItem::~EXItem(void) {
    S_v1 *v1;
    unsigned long v2;
    S_v3 *v3;
    S_v4 *v4;
    unsigned long v5;
    v1 = (S_v1 *)m_144;
    while (v1) {
        v2 = v1->m_4;
        delete v1;
        v1 = (S_v1 *)v2;
    }
    v3 = (S_v3 *)m_150;
    m_144 = 0;
    m_148 = 0;
    if (v3) {
        v3->vf_014(3);
        m_150 = 0;
    }
    v4 = (S_v4 *)m_14C;
    if (v4) {
        v4->vf_00C(3);
        m_14C = 0;
    }
    v5 = m_140;
    if (v5) {
        EXFree((void *)v5);
        m_140 = 0;
    }
}
