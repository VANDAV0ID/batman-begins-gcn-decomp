// @match GetTriggerScript__C9EXItemEnvG7EXMapOni
// 0x8022EC08, 124 bytes: EXItemEnv::GetTriggerScript(EXMapOn, int) const
struct EXItemEnv;
struct EXMapOn;
struct S_v1;
struct S_v3;
struct EXItemEnv {
    long GetTriggerScript(EXMapOn, int) const;
    long GetGeoMap(signed char) const;
};
struct EXMapOn {
    short m_0;
    char pad_2[0x2];
};
struct S_v1 {
    char pad_0[0x58];
    unsigned long m_58;
};
struct S_v3 {
    char pad_0[0x8];
    unsigned long m_8;
};
long EXItemEnv::GetTriggerScript(EXMapOn a1, int a2) const {
    S_v1 *v1;
    unsigned long v2;
    S_v3 *v3;
    char *v4;
    unsigned long v5;
    long v6;
    char *v7;
    v1 = (S_v1 *)GetGeoMap((signed char)(a1.m_0 >> 8));
    if (v1 == 0) {
        return 0;
    }
    v2 = v1->m_58;
    v3 = 0;
    v4 = (char *)v1 + 88;
    if (v2) {
        v3 = (S_v3 *)(v4 + v2);
    }
    v5 = v3->m_8;
    v6 = 0;
    v7 = (char *)v3 + 8;
    if (v5) {
        v6 = (long)(v7 + v5);
    }
    return v6 + (a2 << 3);
}
