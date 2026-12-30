// @match _GCO_N_EXGeoBaseEntity__15EXGeoBaseEntityPv
// 0x801E1CB4, 16 bytes: EXGeoBaseEntity::_GCO_N_EXGeoBaseEntity(void *)
struct EXGeoBaseEntity;
inline void *operator new(unsigned int, void *p) { return p; }
struct EXGeoBaseEntity {
    EXGeoBaseEntity(void) {}
    static void _GCO_N_EXGeoBaseEntity(void *);
    virtual void vf_008(void);
};
void EXGeoBaseEntity::_GCO_N_EXGeoBaseEntity(void *a1) {
    new ((void *)(char *)a1) EXGeoBaseEntity;
}
