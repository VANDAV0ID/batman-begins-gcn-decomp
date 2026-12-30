// @match ResetMovement__13XClothPhysics
// 0x800A6860, 152 bytes: XClothPhysics::ResetMovement(void)
struct EXPAttachedClothWS;
struct S_v1;
struct S_v2;
struct S_v3;
struct S_v5;
struct XClothPhysics;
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
    char pad_0[0x124];
    unsigned long m_124;
};
struct XClothPhysics {
    void ResetMovement(void);
    char pad_0[0x8];
    unsigned long m_8;
};
struct KindOfIsKind10 { KindOfIsKind10 *m_0; };
template <class T> inline long IsKind10(T *o, char *cls) { KindOfIsKind10 *p = (KindOfIsKind10 *)o->vf_010(); do { if ((char *)p == cls) return 1; p = p->m_0; } while (p); return 0; }
template <class T, class C, class O> inline T *KindPtr_150(O *o, char *cls) { if (!o->m_150 || !IsKind10((C *)o->m_150, cls)) return 0; return (T *)o->m_150; }
void XClothPhysics::ResetMovement(void) {
    S_v1 *v1;
    S_v5 *v5;
    v1 = (S_v1 *)m_8;
    if (v1 == 0) {
        return;
    }
    v5 = KindPtr_150<S_v5, S_v2>(v1, (char *)EXPAttachedClothWS::classEXPAttachedClothWS);
    if (v5 == 0) {
        return;
    }
    v5->m_124 = 2;
}
