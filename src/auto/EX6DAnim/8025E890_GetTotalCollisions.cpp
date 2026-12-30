// @match GetTotalCollisions__C8EX6DAnim
// 0x8025E890, 80 bytes: EX6DAnim::GetTotalCollisions(void) const
struct EX6DAnim;
struct S_v1;
struct S_v5;
struct S_v5_0;
struct EX6DAnim {
    float GetTotalCollisions(void) const;
    char pad_0[0x59];
    unsigned char m_59;
};
struct S_v1 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct S_v5 {
    S_v5_0 *m_0;
};
struct S_v5_0 {
    char pad_0[0x13C];
    float m_13C;
};
float EX6DAnim::GetTotalCollisions(void) const {
    S_v1 *v1;
    unsigned long v2;
    float v3;
    long v6;
    if (m_59 == 0) {
        return 0.0f;
    }
    v1 = (S_v1 *)((char *)this + 96);
    v2 = v1->m_8;
    v3 = 0.0f;
    v6 = 0;
    while (v6 < (long)v2) {
        v3 = v3 + ((S_v5_0 * *)v1->m_C)[v6]->m_13C;
        v6 = v6 + 1;
    }
    return v3;
}
