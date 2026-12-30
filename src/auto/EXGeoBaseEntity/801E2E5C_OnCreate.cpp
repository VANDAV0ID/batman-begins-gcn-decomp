// @match OnCreate__15EXGeoBaseEntityP11EXGeoHeaderP17EXGeoObjectHeader
// 0x801E2E5C, 148 bytes: EXGeoBaseEntity::OnCreate(EXGeoHeader *, EXGeoObjectHeader *)
struct EXGeoBaseEntity;
struct EXGeoHeader;
struct EXGeoObjectHeader;
struct EXGeoXtraData;
struct S_v6;
struct S_v6_0;
struct _EXGeoCommonObjectDef;
struct EXGeoBaseEntity {
    void OnCreate(EXGeoHeader *, EXGeoObjectHeader *);
    char pad_0[0x4C];
    unsigned long m_4C;
};
struct EXGeoHeader {
    char pad_0[0x2C];
    unsigned long m_2C;
};
struct EXGeoXtraData {
    long GetXtra(unsigned char) const;
    char pad_0[0x3];
    unsigned char m_3;
};
struct S_v6_base {
    virtual void vf_008(void);
    virtual void vf_00C(char *, char *);
};
struct S_v6 : S_v6_base {
};
struct S_v6_0 {
    char pad_0[0xC];
    unsigned long m_C;
};
struct _EXGeoCommonObjectDef {
    static void Create(void *, unsigned long);
};
void EXGeoBaseEntity::OnCreate(EXGeoHeader *a1, EXGeoObjectHeader *a2) {
    EXGeoXtraData *v1;
    long v2;
    long v3;
    unsigned char v4;
    unsigned char v5;
    S_v6 *v6;
    v1 = (EXGeoXtraData *)((char *)this + 64);
    v2 = 0;
    v3 = 1;
    m_4C = a1->m_2C;
    while ((unsigned long)v2 <= 4) {
        v4 = (unsigned char)v2;
        v5 = v4;
        v2 = v2 + 1;
        if ((v1->m_3 & (v3 << v4))) {
            v6 = (S_v6 *)v1->GetXtra(v5);
            _EXGeoCommonObjectDef::Create((void *)v6, (unsigned long)*(S_v6_0 * *)(char *)v6);
            v6->vf_00C((char *)a1, (char *)a2);
        }
    }
}
