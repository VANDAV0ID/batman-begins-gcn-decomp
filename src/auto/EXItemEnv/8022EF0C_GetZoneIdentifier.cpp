// @match GetZoneIdentifier__C9EXItemEnvG7EXMapOn
// 0x8022EF0C, 72 bytes: EXItemEnv::GetZoneIdentifier(EXMapOn) const
struct EXGeoMap;
struct EXItemEnv;
struct EXMapOn;
struct S_l8;
struct EXGeoMap {
    long GetZoneIdentifier(long) const;
};
struct EXItemEnv {
    long GetZoneIdentifier(EXMapOn) const;
    long GetGeoMap(signed char) const;
};
struct EXMapOn {
    unsigned short m_0;
    char pad_2[0x2];
};
struct S_l8 {
    short m_0;
    char pad_2[0x6];
};
long EXItemEnv::GetZoneIdentifier(EXMapOn a1) const {
    S_l8 l8;
    long ret;
    unsigned short v1;
    EXGeoMap *v2;
    v1 = a1.m_0;
    l8.m_0 = v1;
    v2 = (EXGeoMap *)GetGeoMap((signed char)((unsigned long)v1 >> 8));
    if (v2) {
        ret = v2->GetZoneIdentifier(*(unsigned char *)((char *)&l8 + 1));
    } else {
        ret = 0;
    }
    return ret;
}
