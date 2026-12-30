// @match Physics_SetAngularVelocity__20XItemHandler_DynamicR12EXQuaternion
// 0x800A7B08, 192 bytes: XItemHandler_Dynamic::Physics_SetAngularVelocity(EXQuaternion &)
struct EXQuaternion;
struct EXVector;
struct S_l8;
struct S_v1;
struct S_v2;
struct S_v3;
struct S_v5;
struct S_v6;
struct XItemHandler_Dynamic;
struct XItemPhysics_RigidBody;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct EXQuaternion {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_l8 {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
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
    char pad_0[0x1A0];
    float m_1A0;
};
struct S_v6 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XItemHandler_Dynamic {
    void Physics_SetAngularVelocity(EXQuaternion &);
    unsigned long m_0;
};
struct XItemPhysics_RigidBody {
    static char classXItemPhysics_RigidBody[];
};
struct KindOfIsKind10 { KindOfIsKind10 *m_0; };
template <class T> inline long IsKind10(T *o, char *cls) { KindOfIsKind10 *p = (KindOfIsKind10 *)o->vf_010(); do { if ((char *)p == cls) return 1; p = p->m_0; } while (p); return 0; }
template <class T, class C, class O> inline T *KindPtr_150(O *o, char *cls) { if (!o->m_150 || !IsKind10((C *)o->m_150, cls)) return 0; return (T *)o->m_150; }
void XItemHandler_Dynamic::Physics_SetAngularVelocity(EXQuaternion &a1) {
    EXVector l8;
    S_v1 *v1;
    S_v5 *v5;
    v1 = (S_v1 *)m_0;
    v5 = KindPtr_150<S_v5, S_v2>(v1, (char *)XItemPhysics_RigidBody::classXItemPhysics_RigidBody);
    l8 = *(EXVector *)&a1;
    *(EXVector *)((char *)v5 + 416) = l8;
}
