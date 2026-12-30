// @match _GCO_N_EXGeoMapZoneEntity__18EXGeoMapZoneEntityPv
// 0x801E1D2C, 28 bytes: EXGeoMapZoneEntity::_GCO_N_EXGeoMapZoneEntity(void *)
struct EXGeoMapZoneEntity;
inline void *operator new(unsigned int, void *p) { return p; }
struct EXGeoMapZoneEntity {
    EXGeoMapZoneEntity(void) {}
    static void _GCO_N_EXGeoMapZoneEntity(void *);
    virtual void vf_008(void);
};
void EXGeoMapZoneEntity::_GCO_N_EXGeoMapZoneEntity(void *a1) {
    long v2;
    v2 = 0;
    new ((void *)(char *)a1) EXGeoMapZoneEntity;
    while (v2 < 32) {
        v2 = v2 + 1;
    }
}
