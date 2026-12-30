// @match GetFaceCount__15EXGeoBaseEntity
// 0x801E3064, 68 bytes: EXGeoBaseEntity::GetFaceCount(void)
struct EXGDiData;
struct EXGeoBaseEntity;
struct EXGeoBaseEntity_base {
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void ApplyFunction(unsigned long (*)(EXGeoBaseEntity *, EXGDiData *), EXGDiData *);
};
struct EXGeoBaseEntity : EXGeoBaseEntity_base {
    unsigned long GetFaceCount(void);
};
extern "C" unsigned long lbl_803FC330;
extern "C" char lbl_801E2FDC[];
unsigned long EXGeoBaseEntity::GetFaceCount(void) {
    lbl_803FC330 = 0;
    ApplyFunction((unsigned long (*)(EXGeoBaseEntity *, EXGDiData *))lbl_801E2FDC, 0);
    return lbl_803FC330;
}
