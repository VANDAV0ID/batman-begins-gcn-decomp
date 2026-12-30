// @match _GCO_N_EXGeoSplitEntity__16EXGeoSplitEntityPv
// 0x801E1CD4, 16 bytes: EXGeoSplitEntity::_GCO_N_EXGeoSplitEntity(void *)
struct EXGeoSplitEntity;
inline void *operator new(unsigned int, void *p) { return p; }
struct EXGeoSplitEntity {
    EXGeoSplitEntity(void) {}
    static void _GCO_N_EXGeoSplitEntity(void *);
    virtual void vf_008(void);
};
void EXGeoSplitEntity::_GCO_N_EXGeoSplitEntity(void *a1) {
    new ((void *)(char *)a1) EXGeoSplitEntity;
}
