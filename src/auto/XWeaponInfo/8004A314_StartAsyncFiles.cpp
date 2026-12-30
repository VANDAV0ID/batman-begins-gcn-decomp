// @match StartAsyncFiles__11XWeaponInfo
// 0x8004A314, 48 bytes: XWeaponInfo::StartAsyncFiles(void)
struct EXGeoFile;
struct XWeaponInfo;
struct EXGeoFile {
    static void LoadGeoFile(unsigned long, signed char, unsigned long);
};
struct XWeaponInfo {
    static void StartAsyncFiles(void);
};
void XWeaponInfo::StartAsyncFiles(void) {
    EXGeoFile::LoadGeoFile(0x1090017, 1, 0);
}
