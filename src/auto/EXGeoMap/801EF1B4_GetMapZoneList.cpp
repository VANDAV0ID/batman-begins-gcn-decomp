// @match GetMapZoneList__C8EXGeoMapR8EXVectorR11EXBoundsBoxPUl
// 0x801EF1B4, 72 bytes: EXGeoMap::GetMapZoneList(EXVector &, EXBoundsBox &, unsigned long *) const
struct EXBoundsBox;
struct EXGeoMap;
struct EXVector;
struct EXBoundsBox {
    float CentreAndRadius(EXVector &) const;
};
struct EXGeoMap {
    void GetMapZoneList(EXVector &, EXBoundsBox &, unsigned long *) const;
    void GetMapZoneList(EXVector &, float, unsigned long *) const;
};
struct EXVector {
    long m_0[4];
};
void EXGeoMap::GetMapZoneList(EXVector &a1, EXBoundsBox &a2, unsigned long *a3) const {
    EXVector l8;
    GetMapZoneList(l8, a2.CentreAndRadius(l8), a3);
}
