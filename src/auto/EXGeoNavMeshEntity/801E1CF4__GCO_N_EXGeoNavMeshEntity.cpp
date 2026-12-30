// @match _GCO_N_EXGeoNavMeshEntity__18EXGeoNavMeshEntityPv
// 0x801E1CF4, 56 bytes: EXGeoNavMeshEntity::_GCO_N_EXGeoNavMeshEntity(void *)
struct EXGeoNavMeshBaseEntity;
struct EXGeoNavMeshEntity;
inline void *operator new(unsigned int, void *p) { return p; }
struct EXGeoNavMeshBaseEntity {
    EXGeoNavMeshBaseEntity(void);
};
struct EXGeoNavMeshEntity {
    EXGeoNavMeshEntity(void) {}
    static EXGeoNavMeshBaseEntity *_GCO_N_EXGeoNavMeshEntity(void *);
    virtual void vf_008(void);
};
extern "C" void *__22EXGeoNavMeshBaseEntity(void *);
EXGeoNavMeshBaseEntity *EXGeoNavMeshEntity::_GCO_N_EXGeoNavMeshEntity(void *a1) {
    EXGeoNavMeshBaseEntity *v1;
    v1 = __22EXGeoNavMeshBaseEntity(a1);
    new ((void *)(char *)a1) EXGeoNavMeshEntity;
    return v1;
}
