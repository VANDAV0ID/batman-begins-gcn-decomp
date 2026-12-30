// @match AnimateTextureArray__C11EXGeoHeader
// 0x801E6DFC, 168 bytes: EXGeoHeader::AnimateTextureArray(void) const
struct EXGeoHeader;
struct S_EXGeoHeader_34;
struct S_EXGeoHeader_38;
struct S_v8;
struct EXGeoHeader {
    void AnimateTextureArray(void) const;
    static float ms_GlobalAnimTexSpeedScale;
    char pad_0[0x34];
    S_EXGeoHeader_34 *m_34;
    S_EXGeoHeader_38 *m_38;
    char pad_3C[0x84];
    unsigned long m_C0;
    unsigned long m_C4;
};
struct S_EXGeoHeader_34 {
    char pad_0[0x8];
    unsigned long m_8;
};
struct S_EXGeoHeader_38 {
    float m_0;
};
struct S_v8_base {
    char pad_0[0x28];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(float);
};
struct S_v8 : S_v8_base {
};
void EXGeoHeader::AnimateTextureArray(void) const {
    long v1;
    unsigned long v2;
    float v3;
    char *v4;
    unsigned long v5;
    long v6;
    unsigned short v7;
    S_v8 *v8;
    v1 = 0;
    v2 = m_C0;
    v3 = m_38->m_0;
    if (v1 >= (long)v2) {
        return;
    }
    v4 = (char *)this + 196;
    do {
        v5 = m_C4;
        v6 = 0;
        if (v5) {
            v6 = (long)(v4 + v5);
        }
        v7 = *(unsigned short *)(v6 + (v1 + v1));
        v8 = (S_v8 *)(*(unsigned long *)((((unsigned long)v7 >> 4) & 4092) + m_34->m_8) + (v7 & 63) * 52);
        v8->vf_018(EXGeoHeader::ms_GlobalAnimTexSpeedScale * v3);
        v1 = v1 + 1;
    } while (v1 < (long)v2);
}
