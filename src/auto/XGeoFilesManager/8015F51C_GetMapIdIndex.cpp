// @match GetMapIdIndex__16XGeoFilesManagerSc
// 0x8015F51C, 48 bytes: XGeoFilesManager::GetMapIdIndex(signed char)
struct XGeoFilesManager;
struct XGeoFilesManager {
    long GetMapIdIndex(signed char);
};
long XGeoFilesManager::GetMapIdIndex(signed char a1) {
    char *v1;
    unsigned long v2;
    long v3;
    v1 = (char *)this + 8;
    v2 = 4;
    v3 = 0;
    do {
        if ((signed char)((unsigned char *)v1)[v3] == a1) {
            return v3;
        }
        v3 = v3 + 1;
    } while (--v2);
    return -1;
}
