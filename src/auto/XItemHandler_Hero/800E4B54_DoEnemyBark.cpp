// @match DoEnemyBark__17XItemHandler_HeroPv
// 0x800E4B54, 180 bytes: XItemHandler_Hero::DoEnemyBark(void *)
struct S_XItemHandler_Hero_11FC;
struct S_v1;
struct S_v2;
struct S_v3;
struct XItemHandler_Enemy;
struct XItemHandler_Hero;
struct S_XItemHandler_Hero_11FC {
    char pad_0[0x14C];
    XItemHandler_Enemy *m_14C;
};
struct S_v1 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_v2_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v2 : S_v2_base {
};
struct S_v3 {
    unsigned long m_0;
};
struct XItemHandler_Enemy {
    static char classXItemHandler_Enemy[];
    void StartEnemyBark(unsigned long);
};
struct XItemHandler_Hero {
    void DoEnemyBark(void *);
    char pad_0[0x470];
    unsigned long m_470;
    char pad_474[0xD88];
    S_XItemHandler_Hero_11FC *m_11FC;
};
struct KindOfIsKind { KindOfIsKind *m_0; };
template <class T> inline long IsKind(T *o, char *cls) { KindOfIsKind *p = (KindOfIsKind *)o->vf_008(); do { if ((char *)p == cls) return 1; p = p->m_0; } while (p); return 0; }
void XItemHandler_Hero::DoEnemyBark(void *a1) {
    S_v1 *v1;
    S_v2 *v2;
    unsigned long v5;
    v1 = (S_v1 *)m_11FC;
    if (v1 == 0) {
        return;
    }
    v2 = (S_v2 *)v1->m_14C;
    if (IsKind(v2, (char *)XItemHandler_Enemy::classXItemHandler_Enemy) == 0) {
        return;
    }
    v5 = m_470;
    if (v5 != 231) {
        if (v5 <= 231) {
            if (v5 == 227) {
                goto L12;
            }
            return;
        }
        if (v5 != 235) {
            return;
        }
    }
L12:;
    m_11FC->m_14C->StartEnemyBark(*(unsigned long *)((char *)a1 + 20));
}
