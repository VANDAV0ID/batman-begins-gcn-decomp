// @match _._5XItem
// 0x8014EEC0, 200 bytes: XItem::~XItem(void)
struct EXItem;
struct EXODList;
struct S_XItem_154;
struct S_v2;
struct XItem;
struct XItemAnimator_CutScene;
struct XReactionSystem;
struct XTrigger;
struct EXODList {
    long RemoveHead(void);
};
struct S_XItem_154 {
    char pad_0[0x104];
    unsigned long m_104;
};
struct S_v2 {
    unsigned long m_0;
};
struct XItemAnimator_CutScene {
    static void RemoveItemFromCutScene(XItem *);
};
struct XReactionSystem {
    ~XReactionSystem(void);
};
struct XTrigger {
    void RemoveLinkedItems(void);
    char pad_0[0x104];
    unsigned long m_104;
};
struct EXItem {
    ~EXItem(void);
    char pad_0[0xC];
    unsigned short m_C;
    char pad_E[0xA];
    virtual void vf_008(void);
};
struct XItem : EXItem {
    ~XItem(void);
    virtual void vf_00C(void);
    char pad_1C[0x134];
    unsigned long m_150;
    S_XItem_154 *m_154;
    char pad_158[0x14];
    unsigned long m_16C;
    unsigned long m_170;
};
void EXFree(void *);
XItem::~XItem(void) {
    XTrigger *v1;
    S_v2 *v2;
    unsigned long v3;
    if ((m_C & 4096)) {
        XItemAnimator_CutScene::RemoveItemFromCutScene(this);
    }
    v1 = (XTrigger *)m_154;
    if (v1 != 0 && (long)v1->m_104 == (long)this) {
        v1->RemoveLinkedItems();
        m_154->m_104 = 0;
    }
    v2 = (S_v2 *)m_150;
    if (v2) {
        v2->m_0 = 0;
    }
    v3 = m_16C;
    if (v3 == 0) {
        goto L10;
    }
    delete (XReactionSystem *)v3;
    m_16C = 0;
    goto L10;
    do {
        EXFree((void *)((EXODList *)((char *)this + 368))->RemoveHead());
L10:;
    } while (m_170);
}
