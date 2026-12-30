// @match DoEntityScoop_Shape__18EXGeoMapZoneEntityR12EXCScoopTempP9EXGDiDataUlUl
// 0x801E4E34, 220 bytes: EXGeoMapZoneEntity::DoEntityScoop_Shape(EXCScoopTemp &, EXGDiData *, unsigned long, unsigned long)
struct EXCScoopTemp;
struct EXGDiData;
struct EXGeoHeader;
struct EXGeoMapZoneEntity;
struct S_a5;
struct S_v1;
struct S_v5;
struct S_v6;
struct EXGeoHeader {
    long RefPointer(unsigned long) const;
};
struct S_a5 {
    unsigned long m_0;
    char pad_4[0x10];
};
struct EXGeoMapZoneEntity {
    long DoEntityScoop_Shape(EXCScoopTemp &, EXGDiData *, unsigned long, unsigned long);
    char pad_0[0x4C];
    unsigned long m_4C;
    char pad_50[0x4];
    unsigned char m_54;
    char pad_55[0x3];
    S_a5 m_58[1];
};
struct S_v1 {
    char pad_0[0x20];
    unsigned long m_20;
};
struct S_v5 {
    unsigned long m_0;
};
struct S_v6_base {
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
    virtual void vf_030(void);
    virtual void vf_034(void);
    virtual long vf_038(char *, long, long, long);
};
struct S_v6 : S_v6_base {
    char pad_4[0x4E];
    unsigned short m_52;
};
long EXGeoMapZoneEntity::DoEntityScoop_Shape(EXCScoopTemp &a1, EXGDiData *a2, unsigned long a3, unsigned long a4) {
    S_v1 *v1;
    EXGeoHeader *v2;
    long v3;
    long v4;
    S_v6 *v6;
    long v7;
    v1 = (S_v1 *)m_4C;
    if (v1) {
        v2 = (EXGeoHeader *)v1->m_20;
    } else {
        v2 = 0;
    }
    v3 = 0;
    v4 = 0;
    while ((unsigned long)v4 < m_54) {
        v6 = (S_v6 *)v2->RefPointer(m_58[v4].m_0);
        if (v6) {
            if (a2) {
                v7 = (long)((char *)a2 + v6->m_52 * 28);
            } else {
                v7 = 0;
            }
            v3 = v3 | v6->vf_038((char *)&a1, v7, a3, a4);
        }
        v4 = v4 + 1;
    }
    return v3;
}
