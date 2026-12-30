// @match _._8EXPCloth
// 0x8026AA34, 224 bytes: EXPCloth::~EXPCloth(void)
struct EXPCloth;
struct EXPClothCollisionConstraint;
struct EXPVarClothEdge;
template <class T0, class T1> struct EXDataArray;
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
template <> struct EXDataArray<EXPClothCollisionConstraint, EXPClothCollisionConstraint &> {
    void Empty(signed char);
    char pad_0[0xC];
    unsigned long m_C;
};
template <> struct EXDataArray<EXPVarClothEdge, EXPVarClothEdge &> {
    void Empty(signed char);
    char pad_0[0xC];
    unsigned long m_C;
};
struct EXItemPhysics {
    ~EXItemPhysics(void) {}
    char pad_0[0xC];
    virtual void vf_008(void);
};
struct EXPCloth : EXItemPhysics {
    ~EXPCloth(void);
    virtual void vf_00C(void);
    char pad_10[0x50];
    unsigned long m_60;
    unsigned long m_64;
    unsigned long m_68;
    char pad_6C[0x24];
    unsigned long m_90;
    unsigned long m_94;
    char pad_98[0x39];
    unsigned char m_D1;
};
void EXFree(void *);
EXPCloth::~EXPCloth(void) {
    unsigned long v1;
    unsigned long v2;
    unsigned long v3;
    unsigned long v4;
    unsigned long v5;
    EXDataArray<EXPVarClothEdge, EXPVarClothEdge &> *v6;
    EXDataArray<EXPClothCollisionConstraint, EXPClothCollisionConstraint &> *v7;
    if (m_D1) {
        v1 = m_60;
        if (v1) {
            EXFree((void *)v1);
        }
        v2 = m_64;
        if (v2) {
            EXFree((void *)v2);
        }
    }
    v3 = m_90;
    if (v3) {
        EXFree((void *)v3);
    }
    v4 = m_68;
    if (v4) {
        EXFree((void *)v4);
    }
    v5 = m_94;
    if (v5) {
        EXFree((void *)v5);
    }
    v6 = (EXDataArray<EXPVarClothEdge, EXPVarClothEdge &> *)((char *)this + 108);
    v7 = (EXDataArray<EXPClothCollisionConstraint, EXPClothCollisionConstraint &> *)((char *)this + 124);
    v6->Empty(1);
    v7->Empty(1);
    EXFree((void *)v7->m_C);
    EXFree((void *)v6->m_C);
}
