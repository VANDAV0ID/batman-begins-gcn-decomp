// @match _UpdateNodes__15EXPlacementItemP15EXPlacementItem
// 0x8020C718, 168 bytes: EXPlacementItem::_UpdateNodes(EXPlacementItem *)
struct EXDList;
struct EXDListItem;
struct EXPlacementItem;
struct EXDList {
    void Remove(EXDListItem *);
};
struct EXDListItem_base {
    char pad_0[0x18];
    virtual ~EXDListItem_base(void);
};
struct EXDListItem : EXDListItem_base {
};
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
    virtual void DoUpdate(void);
};
struct EXPlacementItem : EXPlacementItem_base {
    void _UpdateNodes(EXPlacementItem *);
};
void EXPlacementItem::_UpdateNodes(EXPlacementItem *a1) {
    EXDListItem *v1;
    unsigned short v2;
    unsigned long v3;
    unsigned long v4;
    v1 = (EXDListItem *)a1;
    while (v1) {
        v2 = ((EXPlacementItem *)v1)->m_C;
        v3 = ((EXPlacementItem *)v1)->m_4;
        if ((v2 & 2)) {
            ((EXPlacementItem *)v1)->DoUpdate();
            v2 = ((EXPlacementItem *)v1)->m_C;
            if ((v2 & 8)) {
                v4 = v2 & -9;
                ((EXPlacementItem *)v1)->m_C = v4;
            }
        }
        if ((v2 & 144) == 16) {
            ((EXDList *)((char *)this + 16))->Remove(v1);
            delete v1;
        }
        v1 = (EXDListItem *)v3;
    }
}
