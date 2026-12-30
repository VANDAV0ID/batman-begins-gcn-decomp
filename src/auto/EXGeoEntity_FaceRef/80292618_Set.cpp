// @match Set__19EXGeoEntity_FaceRefP11EXGeoEntityP9EXGDiDataP20EXGeoEntity_FaceInfoP20EXGeoEntity_TriStripPUs
// 0x80292618, 48 bytes: EXGeoEntity_FaceRef::Set(EXGeoEntity *, EXGDiData *, EXGeoEntity_FaceInfo *, EXGeoEntity_TriStrip *, unsigned short *)
struct EXGDiData;
struct EXGeoEntity;
struct EXGeoEntity_FaceInfo;
struct EXGeoEntity_FaceRef;
struct EXGeoEntity_TriStrip;
struct S_v1;
struct EXGeoEntity {
    char pad_0[0x4C];
    unsigned long m_4C;
};
struct EXGeoEntity_FaceRef {
    void Set(EXGeoEntity *, EXGDiData *, EXGeoEntity_FaceInfo *, EXGeoEntity_TriStrip *, unsigned short *);
    unsigned long m_0;
    unsigned long m_4;
    EXGeoEntity *m_8;
    EXGeoEntity_FaceInfo *m_C;
    EXGeoEntity_TriStrip *m_10;
    unsigned short *m_14;
    EXGDiData *m_18;
};
struct S_v1 {
    char pad_0[0x24];
    unsigned long m_24;
};
void EXGeoEntity_FaceRef::Set(EXGeoEntity *a1, EXGDiData *a2, EXGeoEntity_FaceInfo *a3, EXGeoEntity_TriStrip *a4, unsigned short *a5) {
    S_v1 *v1;
    m_C = a3;
    m_10 = a4;
    m_14 = a5;
    m_18 = a2;
    m_8 = a1;
    if (a1 == 0) {
        return;
    }
    v1 = (S_v1 *)a1->m_4C;
    m_0 = (long)v1;
    m_4 = v1->m_24;
}
