// @match OnCreate__17EXGeoCommonObjectP11EXGeoHeaderP17EXGeoObjectHeader
// 0x801E1F14, 4 bytes: EXGeoCommonObject::OnCreate(EXGeoHeader *, EXGeoObjectHeader *)
struct EXGeoCommonObject;
struct EXGeoHeader;
struct EXGeoObjectHeader;
struct EXGeoCommonObject {
    void OnCreate(EXGeoHeader *, EXGeoObjectHeader *);
};
void EXGeoCommonObject::OnCreate(EXGeoHeader *a1, EXGeoObjectHeader *a2) {
}
