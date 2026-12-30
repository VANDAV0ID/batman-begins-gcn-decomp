// @match TargetInvisible__12XEnemyVisionP5XItem
// 0x8003973C, 184 bytes: XEnemyVision::TargetInvisible(XItem *)
struct S_XEnemyVision_0;
struct S_XEnemyVision_0_10C;
struct S_v1;
struct S_v2;
struct S_v4;
struct XEnemyVision;
struct XItem;
struct XItemHandler_Character;
struct S_XEnemyVision_0 {
    char pad_0[0x10C];
    S_XEnemyVision_0_10C *m_10C;
};
struct S_XEnemyVision_0_10C {
    char pad_0[0x20];
    float m_20;
};
struct S_v1_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v1 : S_v1_base {
};
struct S_v2 {
    unsigned long m_0;
};
struct S_v4 {
    char pad_0[0x414];
    unsigned char m_414;
};
struct XEnemyVision {
    long TargetInvisible(XItem *);
    S_XEnemyVision_0 *m_0;
};
struct XItem {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct XItemHandler_Character {
    static char classXItemHandler_Character[];
};
struct KindOfIsKind { KindOfIsKind *m_0; };
template <class T> inline long IsKind(T *o, char *cls) { KindOfIsKind *p = (KindOfIsKind *)o->vf_008(); do { if ((char *)p == cls) return 1; p = p->m_0; } while (p); return 0; }
template <class T, class C, class O> inline T *KindPtr_14C(O *o, char *cls) { if (!o->m_14C || !IsKind((C *)o->m_14C, cls)) return 0; return (T *)o->m_14C; }
long XEnemyVision::TargetInvisible(XItem *a1) {
    S_v4 *v4;
    if (m_0->m_10C->m_20 < 0.05f) {
        v4 = KindPtr_14C<S_v4, S_v1>(a1, (char *)XItemHandler_Character::classXItemHandler_Character);
        if (v4 != 0 && v4->m_414 == 0) {
            return 1;
        }
    }
    return 0;
}
