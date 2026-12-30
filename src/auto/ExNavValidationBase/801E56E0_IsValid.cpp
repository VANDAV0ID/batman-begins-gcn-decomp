// @match IsValid__19ExNavValidationBaseP22EXGeoNavMeshBaseEntityllll
// 0x801E56E0, 68 bytes: ExNavValidationBase::IsValid(EXGeoNavMeshBaseEntity *, long, long, long, long)
struct EXGeoNavMeshBaseEntity;
struct ExNavValidationBase;
struct EXGeoNavMeshBaseEntity {
    char pad_0[0x80];
    unsigned long m_80;
};
struct ExNavValidationBase {
    long IsValid(EXGeoNavMeshBaseEntity *, long, long, long, long);
};
inline char *RelGet(const void *p) { unsigned long o = *(unsigned long *)p; return o ? (char *)p + o : 0; }
long ExNavValidationBase::IsValid(EXGeoNavMeshBaseEntity *a1, long a2, long a3, long a4, long a5) {
    long v2;
    v2 = (long)RelGet((char *)a1 + 128);
    if ((((unsigned long *)(a2 * 12 + v2))[a4] & 0xFFFFF) != a3) {
        return 1;
    }
    return 0;
}
