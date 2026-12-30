// @match GetSampledMove__C13EX6DBodyGroup
// 0x8025D34C, 88 bytes: EX6DBodyGroup::GetSampledMove(void) const
struct EX6DBodyGroup;
struct S_v4;
struct EX6DBodyGroup {
    float GetSampledMove(void) const;
    char pad_0[0x59];
    unsigned char m_59;
    char pad_5A[0x2A];
    unsigned long m_84;
    char pad_88[0x10];
    unsigned long m_98;
};
struct S_v4 {
    float m_0;
};
float EX6DBodyGroup::GetSampledMove(void) const {
    unsigned long v1;
    long v2;
    float v3;
    S_v4 *v4;
    float v5;
    if (m_59 == 0) {
        return 0.0f;
    }
    v3 = 0.0f;
    v2 = 0;
    v1 = m_98;
    if ((unsigned long)v2 >= v1) {
        return v3;
    }
    v4 = (S_v4 *)m_84;
    do {
        v5 = v4->m_0;
        v4 = (S_v4 *)((char *)v4 + 4);
        if (v5 > v3) {
            v3 = v5;
        }
        v2 = v2 + 1;
    } while ((unsigned long)v2 < v1);
}
