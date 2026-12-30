// @match DoShadowCast__18EXGeoMapZoneEntityR12EXShadowTemp
// 0x801E4BE4, 148 bytes: EXGeoMapZoneEntity::DoShadowCast(EXShadowTemp &)
struct EXGeoHeader;
struct EXGeoMapZoneEntity;
struct EXShadowTemp;
struct S_v1;
struct S_v5;
struct S_v7;
struct EXGeoHeader {
    long RefPointer(unsigned long) const;
};
struct EXGeoMapZoneEntity {
    long DoShadowCast(EXShadowTemp &);
    char pad_0[0x4C];
    unsigned long m_4C;
    char pad_50[0x4];
    unsigned char m_54;
};
struct S_v1 {
    char pad_0[0x20];
    unsigned long m_20;
};
struct S_v5 {
    unsigned long m_0;
};
struct S_v7_base {
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(void);
    virtual void vf_030(char *);
};
struct S_v7 : S_v7_base {
};
long EXGeoMapZoneEntity::DoShadowCast(EXShadowTemp &a1) {
    S_v1 *v1;
    EXGeoHeader *v2;
    unsigned char v3;
    long v4;
    S_v5 *v5;
    unsigned long v6;
    S_v7 *v7;
    unsigned char v8;
    v1 = (S_v1 *)m_4C;
    v2 = 0;
    if (v1) {
        v2 = (EXGeoHeader *)v1->m_20;
    }
    v3 = m_54;
    v4 = 0;
    if ((unsigned long)v4 < v3) {
        v5 = (S_v5 *)((char *)this + 88);
        do {
            v6 = v5->m_0;
            v5 = (S_v5 *)((char *)v5 + 20);
            v7 = (S_v7 *)v2->RefPointer(v6);
            if (v7) {
                v7->vf_030((char *)&a1);
            }
            v8 = m_54;
            v4 = v4 + 1;
        } while ((unsigned long)v4 < v8);
    }
    return 0;
}
