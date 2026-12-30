// @match CalcGDiCount__15EXGeoBaseEntity
// 0x801E2F6C, 76 bytes: EXGeoBaseEntity::CalcGDiCount(void)
struct EXGeoBaseEntity;
struct S_l8;
struct EXGeoBaseEntity_base {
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
    virtual void vf_038(void);
    virtual void vf_03C(void);
    virtual void vf_040(void);
    virtual long InitialiseGDiCount(unsigned short &);
};
struct EXGeoBaseEntity : EXGeoBaseEntity_base {
    unsigned short CalcGDiCount(void);
    char pad_4[0x4C];
    short m_50;
};
struct S_l8 {
    short m_0;
    char pad_2[0x6];
};
unsigned short EXGeoBaseEntity::CalcGDiCount(void) {
    unsigned short l8;
    long v1;
    l8 = 0;
    v1 = InitialiseGDiCount(l8);
    m_50 = v1;
    return (unsigned short)v1;
}
