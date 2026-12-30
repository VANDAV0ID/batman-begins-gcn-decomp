// @match SetGravCoefficient__13XClothPhysicsf
// 0x800A6668, 176 bytes: XClothPhysics::SetGravCoefficient(float)
struct EXPCloth;
struct S_v1;
struct S_v2;
struct S_v3;
struct S_v5;
struct XClothPhysics;
struct EXPCloth {
    static char classEXPCloth[];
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
    char pad_0[0xB8];
    float m_B8;
};
struct XClothPhysics {
    void SetGravCoefficient(float);
    char pad_0[0x8];
    unsigned long m_8;
};
struct KindOfIsKind10 { KindOfIsKind10 *m_0; };
template <class T> inline long IsKind10(T *o, char *cls) { KindOfIsKind10 *p = (KindOfIsKind10 *)o->vf_010(); do { if ((char *)p == cls) return 1; p = p->m_0; } while (p); return 0; }
template <class T, class C, class O> inline T *KindPtr_150(O *o, char *cls) { if (!o->m_150 || !IsKind10((C *)o->m_150, cls)) return 0; return (T *)o->m_150; }
void XClothPhysics::SetGravCoefficient(float a1) {
    S_v1 *v1;
    S_v5 *v5;
    v1 = (S_v1 *)m_8;
    if (v1 == 0) {
        return;
    }
    v5 = KindPtr_150<S_v5, S_v2>(v1, (char *)EXPCloth::classEXPCloth);
    if (v5 == 0) {
        return;
    }
    v5->m_B8 = -a1 * -0.002725f;
}
