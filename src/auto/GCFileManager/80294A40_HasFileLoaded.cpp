// @match HasFileLoaded__13GCFileManager
// 0x80294A40, 140 bytes: GCFileManager::HasFileLoaded(void)
struct GCFileManager;
struct GCFileManager {
    long HasFileLoaded(void);
    char pad_0[0xC8];
    unsigned long m_C8;
};
extern "C" long DVDGetCommandBlockStatus(long);
extern "C" long DVDGetDriveStatus(long);
extern "C" char lbl_803B2EB0[];
long GCFileManager::HasFileLoaded(void) {
    unsigned long v1;
    long v2;
    long v3;
    v1 = m_C8;
    if (v1 == 0) {
        return 1;
    }
    v2 = DVDGetCommandBlockStatus((long)((v1 << 6) + lbl_803B2EB0));
    if (v2 != 2) {
        v3 = DVDGetDriveStatus(v2);
        switch (v3) {
        case 4:
        case 5:
        case 6:
        case 11:
            return 2;
        case 0:
            return 1;
        case 8:
            break;
        }
    }
    return 0;
}
