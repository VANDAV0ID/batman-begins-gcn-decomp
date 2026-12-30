// @match SwitchItem__8XBatCapeP5XItemSc
// 0x800E6AF0, 220 bytes: XBatCape::SwitchItem(XItem *, signed char)
struct EXPAttachedClothWS;
struct S_v1;
struct S_v2;
struct S_v3;
struct S_v5;
struct XBatCape;
struct XClothPhysics;
struct XItem;
struct EXPAttachedClothWS {
    static char classEXPAttachedClothWS[];
};
struct S_v1 {
    char pad_0[0x150];
    unsigned long m_150;
};
struct S_v2_base {
    char pad_0[0xC];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual long vf_010(void);
};
struct S_v2 : S_v2_base {
};
struct S_v3 {
    unsigned long m_0;
};
struct S_v5 {
    char pad_0[0x118];
    XItem *m_118;
};
struct XBatCape {
    void SwitchItem(XItem *, signed char);
    void ResetMovement(signed char);
    void ResetForNewAnimation(void);
    char pad_0[0xC];
    XItem *m_C;
    char pad_10[0x3];
    unsigned char m_13;
    char pad_14[0x50C];
    unsigned char m_520;
};
struct XClothPhysics {
    long GetItem(void);
    long ObjectCreated(void);
};
struct KindOfIsKind10 { KindOfIsKind10 *m_0; };
template <class T> inline long IsKind10(T *o, char *cls) { KindOfIsKind10 *p = (KindOfIsKind10 *)o->vf_010(); do { if ((char *)p == cls) return 1; p = p->m_0; } while (p); return 0; }
template <class T, class C, class O> inline T *KindPtr_150(O *o, char *cls) { if (!o->m_150 || !IsKind10((C *)o->m_150, cls)) return 0; return (T *)o->m_150; }
void XBatCape::SwitchItem(XItem *a1, signed char a2) {
    S_v1 *v1;
    S_v5 *v5;
    if (((XClothPhysics *)this)->ObjectCreated() == 0) {
        return;
    }
    m_13 = a2;
    m_C = a1;
    ((XClothPhysics *)this)->GetItem();
    m_520 = 1;
    v1 = (S_v1 *)((XClothPhysics *)this)->GetItem();
    v5 = KindPtr_150<S_v5, S_v2>(v1, (char *)EXPAttachedClothWS::classEXPAttachedClothWS);
    if (v5 == 0) {
        return;
    }
    v5->m_118 = a1;
    ResetMovement(a2 == 0);
    ResetForNewAnimation();
}
