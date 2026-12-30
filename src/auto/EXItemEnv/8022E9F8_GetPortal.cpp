// @match GetPortal__C9EXItemEnvl
// 0x8022E9F8, 76 bytes: EXItemEnv::GetPortal(long) const
struct EXGeoMap;
struct EXItemEnv;
struct EXGeoMap {
    long GetPortal(long) const;
};
struct EXItemEnv {
    long GetPortal(long) const;
    long GetGeoMap(signed char) const;
};
long EXItemEnv::GetPortal(long a1) const {
    unsigned long v1;
    EXGeoMap *v2;
    unsigned long v3;
    v1 = ((unsigned long)a1 >> 16) & 255;
    v2 = (EXGeoMap *)GetGeoMap((signed char)v1);
    if (v2 == 0) {
        return 0;
    }
    v3 = a1 & 0xFF00FFFF;
    return v2->GetPortal(v3);
}
