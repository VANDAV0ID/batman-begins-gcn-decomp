// @match CalculateFogSettings__17EXBaseParticleSysG7EXMapOn
// 0x80243C00, 164 bytes: EXBaseParticleSys::CalculateFogSettings(EXMapOn)
struct EXBaseParticleSys;
struct EXItemEnv;
struct EXMapOn;
struct S_l8;
struct S_v2;
struct S_v3;
struct S_v4;
struct EXBaseParticleSys {
    void CalculateFogSettings(EXMapOn);
    char pad_0[0x74];
    unsigned short m_74;
    char pad_76[0x1CE];
    float m_244;
    float m_248;
    float m_24C;
    float m_250;
    unsigned long m_254;
    unsigned char m_258;
};
struct EXItemEnv {
    static EXItemEnv *m_pTheItemEnv;
    long GetMapItem(signed char) const;
};
struct EXMapOn {
    unsigned short m_0;
};
struct S_l8 {
    short m_0;
    char pad_2[0x6];
};
struct S_v2 {
    char pad_0[0x124];
    unsigned long m_124;
};
struct S_v3 {
    char pad_0[0x2C];
    float m_2C;
};
struct S_v4 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
    unsigned long m_10;
    unsigned char m_14;
};
void EXBaseParticleSys::CalculateFogSettings(EXMapOn a1) {
    S_l8 l8;
    unsigned short v1;
    S_v2 *v2;
    S_v3 *v3;
    S_v4 *v4;
    v1 = a1.m_0;
    m_258 = 0;
    l8.m_0 = v1;
    if ((m_74 & 128) == 0) {
        return;
    }
    v2 = (S_v2 *)EXItemEnv::m_pTheItemEnv->GetMapItem((signed char)((unsigned long)v1 >> 8));
    if (v2 == 0) {
        return;
    }
    v3 = (S_v3 *)(v2->m_124 + *(unsigned char *)((char *)&l8 + 1) * 136);
    if (v3 == 0) {
        return;
    }
    v4 = (S_v4 *)((char *)v3 + 44);
    m_244 = v3->m_2C;
    m_248 = v4->m_4;
    m_24C = v4->m_8;
    m_250 = v4->m_C;
    m_254 = v4->m_10;
    m_258 = v4->m_14;
}
