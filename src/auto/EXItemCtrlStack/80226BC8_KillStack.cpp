// @match KillStack__15EXItemCtrlStackP10EXItemCtrl
// 0x80226BC8, 116 bytes: EXItemCtrlStack::KillStack(EXItemCtrl *)
struct EXDList;
struct EXDListItem;
struct EXItemCtrl;
struct EXItemCtrlStack;
struct EXDList {
    void Remove(EXDListItem *);
};
struct EXDListItem_base {
    char pad_0[0x3C];
    virtual void vf_008(void);
    virtual ~EXDListItem_base(void);
};
struct EXDListItem : EXDListItem_base {
};
struct EXItemCtrl {
    char pad_0[0x4];
    unsigned long m_4;
};
struct EXItemCtrlStack {
    void KillStack(EXItemCtrl *);
    unsigned long m_0;
};
void EXItemCtrlStack::KillStack(EXItemCtrl *a1) {
    EXDListItem *v1;
    unsigned long v2;
    v1 = (EXDListItem *)a1;
    if (v1 == 0) {
        v1 = (EXDListItem *)m_0;
        if (v1 == 0) {
            return;
        }
    }
    do {
        v2 = ((EXItemCtrl *)v1)->m_4;
        ((EXDList *)this)->Remove(v1);
        delete v1;
        v1 = (EXDListItem *)v2;
    } while (v1);
}
