// @match __21EXItemAnimator_Entity
// 0x8021C980, 128 bytes: EXItemAnimator_Entity::EXItemAnimator_Entity(void)
struct EXItemAnimator;
struct EXItemAnimator_Entity;
struct S_v1;
struct S_v1 {
    unsigned long m_0;
    unsigned long m_4;
};
struct EXItemAnimator {
    EXItemAnimator(void);
    char pad_0[0x18];
    virtual void vf_008(void);
};
struct EXItemAnimator_Entity : EXItemAnimator {
    EXItemAnimator_Entity(void);
    virtual void vf_00C(void);
    char pad_1C[0x114];
    unsigned char m_130;
    unsigned char m_131;
    char pad_132[0x2];
    float m_134;
    unsigned long m_138;
    unsigned long m_13C;
};
EXItemAnimator_Entity::EXItemAnimator_Entity(void) {
    S_v1 *v1;
    unsigned long v2;
    v1 = (S_v1 *)((char *)this + 272);
    v2 = 4;
    do {
        v1->m_0 = 0;
        v1->m_4 = 0;
        v1 = (S_v1 *)((char *)v1 + 8);
    } while (--v2);
    m_134 = 0.0f;
    m_138 = 0;
    m_13C = 0;
    m_130 = 0;
    m_131 = 3;
}
