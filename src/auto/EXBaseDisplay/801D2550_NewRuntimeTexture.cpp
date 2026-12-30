// @match NewRuntimeTexture__13EXBaseDisplayUsUsUcUl
// 0x801D2550, 200 bytes: EXBaseDisplay::NewRuntimeTexture(unsigned short, unsigned short, unsigned char, unsigned long)
struct EXBaseDisplay;
struct EXTextureArray;
struct S_EXBaseDisplay_44;
struct S_v3;
struct EXBaseDisplay {
    S_v3 *NewRuntimeTexture(unsigned short, unsigned short, unsigned char, unsigned long);
    char pad_0[0x44];
    S_EXBaseDisplay_44 *m_44;
    char pad_48[0x8];
    unsigned long m_50;
};
struct EXTextureArray {
    long NewTexture(void);
    void DeleteTexture(unsigned long);
};
struct S_EXBaseDisplay_44 {
    char pad_0[0x8];
    unsigned long m_8;
};
struct S_v3_base {
    char pad_0[0x28];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual long vf_01C(long, long, long, long);
};
struct S_v3 : S_v3_base {
};
S_v3 *EXBaseDisplay::NewRuntimeTexture(unsigned short a1, unsigned short a2, unsigned char a3, unsigned long a4) {
    EXTextureArray *v1;
    long v2;
    S_v3 *v3;
    v1 = (EXTextureArray *)m_44;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1->NewTexture();
    if (v2 >= 0) {
        v3 = (S_v3 *)(*(unsigned long *)((((unsigned long)v2 >> 4) & 0xFFFFFFC) + m_44->m_8) + (v2 & 63) * 52);
        if (v3) {
            if (v3->vf_01C(a1, a2, a3, a4)) {
                m_50 += 1;
                return v3;
            }
            ((EXTextureArray *)m_44)->DeleteTexture(v2);
        }
    }
    return 0;
}
