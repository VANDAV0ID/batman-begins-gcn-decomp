// @match GetPortal__C8EXGeoMapR8EXVector
// 0x801EF440, 56 bytes: EXGeoMap::GetPortal(EXVector &) const
struct EXGeoMap;
struct EXVector;
struct EXGeoMap {
    void GetPortal(EXVector &) const;
    long GetPortalIndex(EXVector &) const;
    void GetPortal(long) const;
};
void EXGeoMap::GetPortal(EXVector &a1) const {
    GetPortal(GetPortalIndex(a1));
}
