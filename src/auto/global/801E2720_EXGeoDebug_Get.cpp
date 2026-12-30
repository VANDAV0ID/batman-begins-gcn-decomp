// @match EXGeoDebug_Get__FP11EXGeoHeaderUl
// 0x801E2720, 32 bytes: EXGeoDebug_Get(EXGeoHeader *, unsigned long)
struct EXGeoHeader;
struct EXGeoHeader {
    void GetDebug(unsigned long) const;
};
void EXGeoDebug_Get(EXGeoHeader *a1, unsigned long a2) {
    a1->GetDebug(a2);
}
