// @match _RenderNodes__15EXPlacementItemR8EXMatrixR12EXRenderInfoUlP15EXPlacementItem
// 0x8020C7C0, 124 bytes: EXPlacementItem::_RenderNodes(EXMatrix &, EXRenderInfo &, unsigned long, EXPlacementItem *)
struct EXMatrix;
struct EXPlacementItem;
struct EXRenderInfo;
struct EXPlacementItem_base {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x4];
    unsigned short m_C;
    char pad_E[0xA];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual long DoRender(EXMatrix &, EXRenderInfo &, unsigned long);
};
struct EXPlacementItem : EXPlacementItem_base {
    static long _RenderNodes(EXMatrix &, EXRenderInfo &, unsigned long, EXPlacementItem *);
};
long EXPlacementItem::_RenderNodes(EXMatrix &a1, EXRenderInfo &a2, unsigned long a3, EXPlacementItem *a4) {
    long v1;
    EXPlacementItem *v2;
    v1 = 0;
    v2 = a4;
    if (v2) {
        do {
            if ((v2->m_C & 1)) {
                v1 = v1 | v2->DoRender(a1, a2, a3);
            }
            v2 = (EXPlacementItem *)v2->m_4;
        } while (v2);
    }
    return v1;
}
