// @match OnDelete__17EXGeoCommonObjectP11EXGeoHeaderP17EXGeoObjectHeader
// 0x801E1F18, 4 bytes: EXGeoCommonObject::OnDelete(EXGeoHeader *, EXGeoObjectHeader *)
struct EXGeoCommonObject;
struct EXGeoHeader;
struct EXGeoObjectHeader;
struct EXGeoCommonObject {
    void OnDelete(EXGeoHeader *, EXGeoObjectHeader *);
};
void EXGeoCommonObject::OnDelete(EXGeoHeader *a1, EXGeoObjectHeader *a2) {
}
