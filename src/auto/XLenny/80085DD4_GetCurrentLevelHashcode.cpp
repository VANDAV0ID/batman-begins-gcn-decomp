// @match GetCurrentLevelHashcode__6XLenny
// 0x80085DD4, 8 bytes: XLenny::GetCurrentLevelHashcode(void)
struct XLenny;
struct XLenny {
    static unsigned long GetCurrentLevelHashcode(void);
};
extern "C" unsigned long gCurrentMap_GeoHash;
unsigned long XLenny::GetCurrentLevelHashcode(void) {
    return gCurrentMap_GeoHash;
}
