// @match _GCO_N_EXGeoInstanceEntity__19EXGeoInstanceEntityPv
// 0x801E1CE4, 16 bytes: EXGeoInstanceEntity::_GCO_N_EXGeoInstanceEntity(void *)
struct EXGeoInstanceEntity;
inline void *operator new(unsigned int, void *p) { return p; }
struct EXGeoInstanceEntity {
    EXGeoInstanceEntity(void) {}
    static void _GCO_N_EXGeoInstanceEntity(void *);
    virtual void vf_008(void);
};
void EXGeoInstanceEntity::_GCO_N_EXGeoInstanceEntity(void *a1) {
    new ((void *)(char *)a1) EXGeoInstanceEntity;
}
