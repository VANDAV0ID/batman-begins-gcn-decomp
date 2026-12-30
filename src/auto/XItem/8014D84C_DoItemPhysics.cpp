// @match DoItemPhysics__5XItem
// 0x8014D84C, 208 bytes: XItem::DoItemPhysics(void)
struct EXItemPhysicsExt;
struct S_v1;
struct S_v2;
struct S_v4;
struct S_v5;
struct XItem;
struct EXItemPhysicsExt {
    static char classEXItemPhysicsExt[];
};
struct S_v1_base {
    char pad_0[0xC];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual long vf_010(void);
};
struct S_v1 : S_v1_base {
};
struct S_v2 {
    unsigned long m_0;
};
struct S_v4_base {
    char pad_0[0xC];
    virtual void vf_008(void);
};
struct S_v4 : S_v4_base {
};
struct S_v5 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
struct XItem_base {
    char pad_0[0x18];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(void);
    virtual void vf_030(void);
    virtual void vf_034(void);
};
struct XItem : XItem_base {
    void DoItemPhysics(void);
    void MoveWithParent(void);
    char pad_1C[0x134];
    unsigned long m_150;
    char pad_154[0x1C];
    unsigned long m_170;
};
struct KindOfIsKind10 { KindOfIsKind10 *m_0; };
template <class T> inline long IsKind10(T *o, char *cls) { KindOfIsKind10 *p = (KindOfIsKind10 *)o->vf_010(); do { if ((char *)p == cls) return 1; p = p->m_0; } while (p); return 0; }
template <class T, class C, class O> inline T *KindPtr_150(O *o, char *cls) { if (!o->m_150 || !IsKind10((C *)o->m_150, cls)) return 0; return (T *)o->m_150; }
void XItem::DoItemPhysics(void) {
    S_v4 *v4;
    S_v5 *v5;
    XItem *v6;
    v4 = KindPtr_150<S_v4, S_v1>(this, (char *)EXItemPhysicsExt::classEXItemPhysicsExt);
    if (v4) {
        v4->vf_008();
    }
    v5 = (S_v5 *)m_170;
    while (v5) {
        v6 = (XItem *)v5->m_8;
        v6->MoveWithParent();
        v6->vf_034();
        v5 = (S_v5 *)v5->m_4;
    }
}
