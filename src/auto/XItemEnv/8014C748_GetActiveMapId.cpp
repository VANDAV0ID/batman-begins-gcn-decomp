// @match GetActiveMapId__C8XItemEnv
// 0x8014C748, 52 bytes: XItemEnv::GetActiveMapId(void) const
struct S_v1;
struct S_v2;
struct XItemEnv;
struct S_v1 {
    unsigned long m_0;
};
struct S_v2 {
    char pad_0[0x340];
    unsigned long m_340;
};
struct XItemEnv {
    signed char GetActiveMapId(void) const;
    char pad_0[0x1C];
    unsigned long m_1C;
};
signed char XItemEnv::GetActiveMapId(void) const {
    S_v1 *v1;
    S_v2 *v2;
    unsigned long v3;
    v1 = (S_v1 *)m_1C;
    if (v1 == 0) {
        return -1;
    }
    v2 = (S_v2 *)v1->m_0;
    if (v2 == 0) {
        return -1;
    }
    v3 = v2->m_340;
    return (signed char)v3;
}
