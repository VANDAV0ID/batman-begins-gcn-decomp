// @match OnDelete__15EXGeoBaseEntityP11EXGeoHeaderP17EXGeoObjectHeader
// 0x801E2EF0, 124 bytes: EXGeoBaseEntity::OnDelete(EXGeoHeader *, EXGeoObjectHeader *)
struct EXGeoBaseEntity;
struct EXGeoHeader;
struct EXGeoObjectHeader;
struct EXGeoXtraData;
struct S_v5;
struct EXGeoBaseEntity {
    void OnDelete(EXGeoHeader *, EXGeoObjectHeader *);
};
struct EXGeoXtraData {
    long GetXtra(unsigned char) const;
    char pad_0[0x3];
    unsigned char m_3;
};
struct S_v5_base {
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(char *, char *);
};
struct S_v5 : S_v5_base {
};
void EXGeoBaseEntity::OnDelete(EXGeoHeader *a1, EXGeoObjectHeader *a2) {
    EXGeoXtraData *v1;
    long v2;
    unsigned char v3;
    long v4;
    S_v5 *v5;
    v1 = (EXGeoXtraData *)((char *)this + 64);
    v2 = 0;
    do {
        v3 = (unsigned char)v2;
        v4 = 1 << v3;
        v2 = v2 + 1;
        if ((v1->m_3 & v4)) {
            v5 = (S_v5 *)v1->GetXtra(v3);
            v5->vf_010((char *)a1, (char *)a2);
        }
    } while ((unsigned long)v2 <= 4);
}
