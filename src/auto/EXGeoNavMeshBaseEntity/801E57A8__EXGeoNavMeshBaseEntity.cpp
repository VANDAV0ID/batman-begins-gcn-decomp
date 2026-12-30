// @match _._22EXGeoNavMeshBaseEntity
// 0x801E57A8, 144 bytes: EXGeoNavMeshBaseEntity::~EXGeoNavMeshBaseEntity(void)
struct EXGeoNavMeshBaseEntity;
struct S_v1;
struct S_v2;
struct S_v3;
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
};
struct S_v2 {
    char pad_0[0x10];
    unsigned long m_10;
};
struct S_v3 {
    char pad_0[0x4];
    unsigned long m_4;
};
struct EXGeoNavMeshBaseEntity_base {
    virtual void vf_008(void);
};
struct EXGeoNavMeshBaseEntity : EXGeoNavMeshBaseEntity_base {
    ~EXGeoNavMeshBaseEntity(void);
    char pad_4[0x64];
    unsigned long m_68;
    virtual void vf_00C(void);
};
void EXFree(void *);
EXGeoNavMeshBaseEntity::~EXGeoNavMeshBaseEntity(void) {
    S_v1 *v1;
    S_v2 *v2;
    S_v3 *v3;
    unsigned long v4;
    v1 = (S_v1 *)m_68;
    for (;;) {
L1:;
        if (v1 == 0) {
            break;
        }
        v2 = (S_v2 *)v1;
        v1 = (S_v1 *)v1->m_4;
        if (v2 == 0) {
            goto L1;
        }
        v3 = (S_v3 *)v2->m_10;
        while (v3) {
            v4 = (long)v3;
            v3 = (S_v3 *)v3->m_4;
            EXFree((void *)v4);
        }
        EXFree((void *)v2);
    }
}
