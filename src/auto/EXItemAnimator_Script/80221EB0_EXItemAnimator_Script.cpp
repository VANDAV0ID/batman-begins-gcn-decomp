// @match __21EXItemAnimator_Script
// 0x80221EB0, 184 bytes: EXItemAnimator_Script::EXItemAnimator_Script(void)
struct EXItemAnimator;
struct EXItemAnimator_Script;
struct S_o0_12C;
struct S_v2;
struct S_v4;
struct S_w2;
struct S_w4;
template <class T> inline T *Obj(T *p) { return p; }
struct S_o0_12C {
    char pad_0[0x4];
    unsigned long m_4;
};
struct S_v2 {
    unsigned long m_0;
};
struct S_v4 {
    unsigned long m_0;
};
struct EXItemAnimator {
    EXItemAnimator(void);
    char pad_0[0x18];
    virtual void vf_008(void);
};
struct EXItemAnimator_Script : EXItemAnimator {
    EXItemAnimator_Script(void);
    virtual void vf_00C(void);
    char pad_1C[0xE8];
    float m_104;
    char pad_108[0x8];
    unsigned long m_110;
    unsigned long m_114;
    unsigned long m_118;
    unsigned long m_11C;
    unsigned long m_120;
    unsigned char m_124;
    unsigned char m_125;
    unsigned char m_126;
    char pad_127[0x1];
    unsigned long m_128;
    unsigned long m_12C;
};
EXItemAnimator_Script::EXItemAnimator_Script(void) {
    long v5;
    long v6;
    m_120 = 0;
    v5 = 3;
    m_12C = 0;
    Obj((S_o0_12C *)((char *)this + 300))->m_4 = 0;
    m_110 = 0;
    m_124 = 0;
    m_125 = 0;
    m_114 = 0;
    m_128 = 0;
    m_126 = 0;
    m_118 = 0;
    m_11C = 0;
    m_104 = -1.0f;
    m_120 = 0;
    while (v5 >= 0) {
        ((S_v2 *)((char *)((char *)this + 320) + -12))[v5].m_0 = 0;
        v5 = v5 + -1;
    }
    v6 = 3;
    while (v6 >= 0) {
        ((S_v4 *)((char *)((char *)this + 336) + -12))[v6].m_0 = 0;
        v6 = v6 + -1;
    }
}
