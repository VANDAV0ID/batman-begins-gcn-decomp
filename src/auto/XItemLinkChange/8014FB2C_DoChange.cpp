// @match DoChange__15XItemLinkChange
// 0x8014FB2C, 188 bytes: XItemLinkChange::DoChange(void)
struct EXDList;
struct EXDListItem;
struct XItem;
struct XItemLinkChange;
struct EXDList {
    long IsMember(EXDListItem *) const;
};
struct XItem {
    void AddChildItem(XItem *, signed char);
    void RemoveChildItem(XItem *);
    long IsParentItem(XItem *);
};
struct XItemLinkChange {
    void DoChange(void);
    char pad_0[0x8];
    XItem *m_8;
    XItem *m_C;
    unsigned long m_10;
};
extern "C" EXDList *lbl_80391A50[];
void XItemLinkChange::DoChange(void) {
    unsigned long v1;
    XItem *v2;
    XItem *v3;
    XItem *v4;
    XItem *v5;
    v1 = m_10;
    if (v1) {
        if (v1 != 1) {
            return;
        }
        v2 = (XItem *)m_8;
        if (v2 == 0) {
            return;
        }
        v3 = (XItem *)m_C;
        if (v3 == 0) {
            return;
        }
        if (v3->IsParentItem(v2)) {
            return;
        }
        if (lbl_80391A50[0]->IsMember((EXDListItem *)m_8) == 0) {
            return;
        }
        m_8->AddChildItem(m_C, 1);
        return;
    }
    v4 = m_8;
    if (v4 == 0) {
        return;
    }
    v5 = m_C;
    if (v5 == 0) {
        return;
    }
    if (v5->IsParentItem(v4) == 0) {
        return;
    }
    m_8->RemoveChildItem(m_C);
}
