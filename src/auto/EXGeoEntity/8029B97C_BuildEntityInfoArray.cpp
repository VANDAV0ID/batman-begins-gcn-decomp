// @match BuildEntityInfoArray__11EXGeoEntityR21EXGeoEntity_InfoArrayP9EXGDiData
// 0x8029B97C, 72 bytes: EXGeoEntity::BuildEntityInfoArray(EXGeoEntity_InfoArray &, EXGDiData *)
struct EXGDiData;
struct EXGeoBaseEntity;
struct EXGeoEntity;
struct EXGeoEntity_Info;
struct EXGeoEntity_InfoArray;
struct EXMatrix;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<EXGeoEntity_Info, EXGeoEntity_Info &> {
    void Add(EXGeoEntity_Info &, int);
};
struct EXGeoEntity {
    void BuildEntityInfoArray(EXGeoEntity_InfoArray &, EXGDiData *);
};
struct EXGeoEntity_Info {
    void Set(EXGeoBaseEntity *, EXGDiData *, EXMatrix &);
    long m_0[20];
};
void EXGeoEntity::BuildEntityInfoArray(EXGeoEntity_InfoArray &a1, EXGDiData *a2) {
    EXGeoEntity_Info l8;
    l8.Set((EXGeoBaseEntity *)this, a2, *(EXMatrix *)((char *)&a1 + 16));
    ((EXDataArray<EXGeoEntity_Info, EXGeoEntity_Info &> *)&a1)->Add(l8, 1);
}
