// @match InitialiseGDiMemory__14EXMapPlacementP11EXGeoHeader
// 0x80221220, 40 bytes: EXMapPlacement::InitialiseGDiMemory(EXGeoHeader *)
struct EXGeoHeader;
struct EXItemRender_Entity;
struct EXMapPlacement;
struct EXItemRender_Entity {
    void Initialise(EXGeoHeader *, unsigned long);
};
struct EXMapPlacement {
    void InitialiseGDiMemory(EXGeoHeader *);
    char pad_0[0x80];
    unsigned long m_80;
};
void EXMapPlacement::InitialiseGDiMemory(EXGeoHeader *a1) {
    ((EXItemRender_Entity *)((char *)this + 96))->Initialise(a1, m_80);
}
