// @match _GCO_N_EXGeoEntity__11EXGeoEntityPv
// 0x801E1CC4, 16 bytes: EXGeoEntity::_GCO_N_EXGeoEntity(void *)
struct EXGeoEntity;
inline void *operator new(unsigned int, void *p) { return p; }
struct EXGeoEntity {
    EXGeoEntity(void) {}
    static void _GCO_N_EXGeoEntity(void *);
    virtual void vf_008(void);
};
void EXGeoEntity::_GCO_N_EXGeoEntity(void *a1) {
    new ((void *)(char *)a1) EXGeoEntity;
}
