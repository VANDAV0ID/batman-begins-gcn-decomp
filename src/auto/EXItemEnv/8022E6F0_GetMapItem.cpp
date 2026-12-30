// @match GetMapItem__C9EXItemEnvSc
// 0x8022E6F0, 56 bytes: EXItemEnv::GetMapItem(signed char) const
struct EXItemEnv;
struct S_v1;
struct EXItemEnv {
    unsigned long GetMapItem(signed char) const;
    char pad_0[0xC];
    unsigned long m_C;
    char pad_10[0xC];
    unsigned long m_1C;
};
struct S_v1 {
    unsigned long m_0;
};
unsigned long EXItemEnv::GetMapItem(signed char a1) const {
    S_v1 *v1;
    if (a1 > 0) {
        return *(unsigned long *)(m_C + (a1 << 4) + 12);
    }
    v1 = (S_v1 *)m_1C;
    if (v1 == 0) {
        return 0;
    }
    return v1->m_0;
}
