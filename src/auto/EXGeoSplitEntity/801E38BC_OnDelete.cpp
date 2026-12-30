// @match OnDelete__16EXGeoSplitEntityP11EXGeoHeaderP17EXGeoObjectHeader
// 0x801E38BC, 148 bytes: EXGeoSplitEntity::OnDelete(EXGeoHeader *, EXGeoObjectHeader *)
struct EXGeoBaseEntity;
struct EXGeoHeader;
struct EXGeoObjectHeader;
struct EXGeoSplitEntity;
struct S_v2;
struct S_v4;
struct EXGeoBaseEntity {
    void OnDelete(EXGeoHeader *, EXGeoObjectHeader *);
};
struct EXGeoSplitEntity {
    void OnDelete(EXGeoHeader *, EXGeoObjectHeader *);
    char pad_0[0x54];
    unsigned long m_54;
};
struct S_v2 {
    unsigned long m_0;
};
struct S_v4_base {
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(char *, char *);
};
struct S_v4 : S_v4_base {
};
void EXGeoSplitEntity::OnDelete(EXGeoHeader *a1, EXGeoObjectHeader *a2) {
    long v1;
    S_v2 *v2;
    unsigned long v3;
    S_v4 *v4;
    v1 = 0;
    if ((unsigned long)v1 < m_54) {
        v2 = (S_v2 *)((char *)this + 92);
        while ((unsigned long)v1 < m_54) {
            v3 = v2->m_0;
            v4 = 0;
            if (v3) {
                v4 = (S_v4 *)((char *)v2 + v3);
            }
            v1 = v1 + 1;
            v2 = (S_v2 *)((char *)v2 + 4);
            v4->vf_010((char *)a1, (char *)a2);
        }
    }
    ((EXGeoBaseEntity *)this)->OnDelete(a1, a2);
}
