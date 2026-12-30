// @match AddCachedDraw__15EXGeoBaseEntityP9EXGDiDataUl
// 0x801E3114, 68 bytes: EXGeoBaseEntity::AddCachedDraw(EXGDiData *, unsigned long)
struct EXGDiData;
struct EXGeoBaseEntity;
struct EXGeoEntityCachedDrawElement;
struct S_v1;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<EXGeoEntityCachedDrawElement, EXGeoEntityCachedDrawElement &> {
    long AddSpace(int);
    long m_0[4];
};
struct EXGeoBaseEntity {
    void AddCachedDraw(EXGDiData *, unsigned long);
};
struct S_v1 {
    EXGeoBaseEntity *m_0;
    EXGDiData *m_4;
};
extern "C" EXDataArray<EXGeoEntityCachedDrawElement, EXGeoEntityCachedDrawElement &> GeoEntityCachedDrawArray;
void EXGeoBaseEntity::AddCachedDraw(EXGDiData *a1, unsigned long a2) {
    S_v1 *v1;
    v1 = (S_v1 *)GeoEntityCachedDrawArray.AddSpace(1);
    v1->m_0 = this;
    v1->m_4 = a1;
}
