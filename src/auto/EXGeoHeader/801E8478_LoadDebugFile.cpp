// @match LoadDebugFile__11EXGeoHeader
// 0x801E8478, 8 bytes: EXGeoHeader::LoadDebugFile(void)
struct EXGeoHeader;
struct EXGeoHeader {
    long LoadDebugFile(void);
};
long EXGeoHeader::LoadDebugFile(void) {
    return 0;
}
