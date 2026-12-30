// @match OnDelete__11EXGeoEntityP11EXGeoHeaderP17EXGeoObjectHeader
// 0x80297DA0, 108 bytes: EXGeoEntity::OnDelete(EXGeoHeader *, EXGeoObjectHeader *)
struct EXGeoBaseEntity;
struct EXGeoEntity;
struct EXGeoHeader;
struct EXGeoObjectHeader;
struct gc_bdl;
struct EXGeoBaseEntity {
    void OnDelete(EXGeoHeader *, EXGeoObjectHeader *);
};
struct EXGeoEntity {
    void OnDelete(EXGeoHeader *, EXGeoObjectHeader *);
    char pad_0[0x6C];
    unsigned long m_6C;
};
struct gc_bdl {
    void Cleanup_BDL(void *);
};
void Delete_Collision(EXGeoEntity *);
void EXFree(void *);
extern "C" char lbl_803FC388;
void EXGeoEntity::OnDelete(EXGeoHeader *a1, EXGeoObjectHeader *a2) {
    unsigned long v1;
    ((gc_bdl *)(char *)&lbl_803FC388)->Cleanup_BDL((void *)this);
    Delete_Collision(this);
    v1 = m_6C;
    if (v1) {
        EXFree((void *)v1);
        m_6C = 0;
    }
    ((EXGeoBaseEntity *)this)->OnDelete(a1, a2);
}
