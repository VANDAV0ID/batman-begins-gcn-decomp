// @match DeleteItem__17XTrigger_MO_Enemy
// 0x80195B58, 196 bytes: XTrigger_MO_Enemy::DeleteItem(void)
struct S_v1;
struct S_v2;
struct S_v3;
struct S_v5;
struct XItem;
struct XItemAnimator_CutScene;
struct XTrigger_MO_Dummy;
struct XTrigger_MO_Enemy;
struct S_v1 {
    char pad_0[0x144];
    unsigned long m_144;
};
struct S_v2 {
    char pad_0[0x8];
    unsigned long m_8;
};
struct S_v3_base {
    char pad_0[0x8];
    unsigned long m_8;
    char pad_C[0xC];
    virtual void vf_008(void);
    virtual long vf_00C(void);
};
struct S_v3 : S_v3_base {
};
struct S_v5 {
    unsigned long m_0;
};
struct XItemAnimator_CutScene {
    static char classXItemAnimator_CutScene[];
    long ReleaseActor(XItem *);
};
struct XTrigger_MO_Dummy {
    void DeleteItem(void);
};
struct XTrigger_MO_Enemy {
    void DeleteItem(void);
    char pad_0[0x104];
    XItem *m_104;
};
struct KindOfIsKindC { KindOfIsKindC *m_0; };
template <class T> inline long IsKindC(T *o, char *cls) { KindOfIsKindC *p = (KindOfIsKindC *)o->vf_00C(); do { if ((char *)p == cls) return 1; p = p->m_0; } while (p); return 0; }
void XTrigger_MO_Enemy::DeleteItem(void) {
    S_v1 *v1;
    S_v2 *v2;
    S_v3 *v3;
    XItemAnimator_CutScene *v4;
    v1 = (S_v1 *)m_104;
    if (v1) {
        v2 = (S_v2 *)v1->m_144;
        if (v2) {
            v3 = (S_v3 *)v2->m_8;
            v4 = 0;
            while (v3) {
                if (IsKindC(v3, (char *)XItemAnimator_CutScene::classXItemAnimator_CutScene)) {
                    v4 = (XItemAnimator_CutScene *)v3;
                    break;
                }
                v3 = (S_v3 *)v3->m_8;
            }
            if (v4) {
                v4->ReleaseActor(m_104);
            }
        }
    }
    ((XTrigger_MO_Dummy *)this)->DeleteItem();
}
