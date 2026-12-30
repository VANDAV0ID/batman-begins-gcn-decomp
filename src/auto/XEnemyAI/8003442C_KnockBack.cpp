// @match KnockBack__8XEnemyAIR8EXVector
// 0x8003442C, 264 bytes: XEnemyAI::KnockBack(EXVector &)
struct EXVector;
struct S_XEnemyAI_14;
struct S_v1;
struct S_v2;
struct S_v3;
struct S_v5;
struct XEnemyAI;
struct XItemHandler_Enemy;
struct XItemPhysics;
struct EXVector {
    float m_0;
    char pad_4[0x4];
    float m_8;
    char pad_C[0x4];
};
struct S_XEnemyAI_14 {
    unsigned long m_0;
    char pad_4[0x104];
    XItemHandler_Enemy *m_108;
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
    char pad_0[0x6];
    unsigned short m_6;
};
struct XEnemyAI {
    void KnockBack(EXVector &);
    char pad_0[0x14];
    S_XEnemyAI_14 *m_14;
};
struct XItemHandler_Enemy {
    void CalculateInterpAndSpeed(EXVector &, float, float &, float &, float, float);
    char pad_0[0x224];
    float m_224;
    float m_228;
    float m_22C;
};
struct XItemPhysics {
    static char classXItemPhysics[];
};
extern "C" float atan2f(float, float);
struct KindOfIsKind10 { KindOfIsKind10 *m_0; };
template <class T> inline long IsKind10(T *o, char *cls) { KindOfIsKind10 *p = (KindOfIsKind10 *)o->vf_010(); do { if ((char *)p == cls) return 1; p = p->m_0; } while (p); return 0; }
template <class T, class C, class O> inline T *KindPtr_150(O *o, char *cls) { if (!o->m_150 || !IsKind10((C *)o->m_150, cls)) return 0; return (T *)o->m_150; }
void XEnemyAI::KnockBack(EXVector &a1) {
    float l8;
    float l12;
    S_v1 *v1;
    S_v5 *v5;
    XItemHandler_Enemy *v6;
    v1 = (S_v1 *)m_14->m_0;
    v5 = KindPtr_150<S_v5, S_v2>(v1, (char *)XItemPhysics::classXItemPhysics);
    if (v5 == 0) {
        return;
    }
    if ((v5->m_6 & 1) == 0) {
        return;
    }
    m_14->m_108->CalculateInterpAndSpeed(a1, 3e+01f, l8, l12, 0.1f, 3.0f);
    v6 = m_14->m_108;
    v6->m_224 = atan2f(a1.m_0, a1.m_8);
    m_14->m_108->m_228 = l12;
    m_14->m_108->m_22C = l8;
}
