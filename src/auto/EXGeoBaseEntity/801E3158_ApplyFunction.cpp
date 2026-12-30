// @match ApplyFunction__15EXGeoBaseEntityPFP15EXGeoBaseEntityP9EXGDiData_UlP9EXGDiData
// 0x801E3158, 44 bytes: EXGeoBaseEntity::ApplyFunction(unsigned long (*)(EXGeoBaseEntity *, EXGDiData *), EXGDiData *)
struct EXGDiData;
struct EXGeoBaseEntity;
struct EXGeoBaseEntity {
    void ApplyFunction(unsigned long (*)(EXGeoBaseEntity *, EXGDiData *), EXGDiData *);
};
void EXGeoBaseEntity::ApplyFunction(unsigned long (*a1)(EXGeoBaseEntity *, EXGDiData *), EXGDiData *a2) {
    ((void (*)(char *, char *))a1)((char *)this, (char *)a2);
}
