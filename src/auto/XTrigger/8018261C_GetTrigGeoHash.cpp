// @match GetTrigGeoHash__C8XTrigger
// 0x8018261C, 108 bytes: XTrigger::GetTrigGeoHash(void) const
struct EXItemEnv;
struct S_ret_8022E6F0;
struct S_v2;
struct S_v3;
struct XTrigger;
struct EXItemEnv {
    S_ret_8022E6F0 *GetMapItem(signed char) const;
};
struct S_ret_8022E6F0 {
    char pad_0[0x1C];
    unsigned long m_1C;
};
struct S_v2 {
    char pad_0[0x20];
    unsigned long m_20;
};
struct S_v3 {
    char pad_0[0x4];
    unsigned long m_4;
};
struct XTrigger {
    unsigned long GetTrigGeoHash(void) const;
    char pad_0[0x50];
    short m_50;
    char pad_52[0xE];
    unsigned long m_60;
    char pad_64[0xC];
    unsigned long m_70;
};
extern "C" char gTheItemEnv[];
unsigned long XTrigger::GetTrigGeoHash(void) const {
    long v1;
    S_v2 *v2;
    S_v3 *v3;
    v1 = 1;
    if ((m_60 & 0x2000000) == 0) {
        v1 = 0;
    }
    if (v1) {
        return m_70;
    }
    v2 = (S_v2 *)((EXItemEnv *)gTheItemEnv)->GetMapItem((signed char)(m_50 >> 8))->m_1C;
    v3 = 0;
    if (v2) {
        v3 = (S_v3 *)v2->m_20;
    }
    return v3->m_4;
}
