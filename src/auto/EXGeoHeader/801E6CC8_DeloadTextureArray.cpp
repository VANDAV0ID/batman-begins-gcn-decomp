// @match DeloadTextureArray__11EXGeoHeader
// 0x801E6CC8, 164 bytes: EXGeoHeader::DeloadTextureArray(void)
struct EXGeoHeader;
struct EXTextureArray;
struct S_EXGeoHeader_34;
struct S_v5;
struct EXGeoHeader {
    void DeloadTextureArray(void);
    char pad_0[0x30];
    unsigned long m_30;
    S_EXGeoHeader_34 *m_34;
};
struct EXTextureArray {
    void Release(void);
};
struct S_EXGeoHeader_34 {
    char pad_0[0x8];
    unsigned long m_8;
};
struct S_v5_base {
    char pad_0[0x28];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
};
struct S_v5 : S_v5_base {
};
void EXFree(void *);
void EXGeoHeader::DeloadTextureArray(void) {
    long v1;
    unsigned long v2;
    long v3;
    unsigned long v4;
    S_v5 *v5;
    EXTextureArray *v6;
    if (m_34 == 0) {
        return;
    }
    v1 = 0;
    while ((unsigned long)v1 < m_30) {
        v2 = v1 & 63;
        v3 = v2 * 52;
        v4 = ((unsigned long)v1 >> 4) & 0xFFFFFFC;
        v1 = v1 + 1;
        v5 = (S_v5 *)(*(unsigned long *)(v4 + m_34->m_8) + v3);
        v5->vf_010();
    }
    v6 = (EXTextureArray *)m_34;
    if (v6) {
        v6->Release();
        EXFree((void *)v6);
    }
    m_34 = 0;
}
