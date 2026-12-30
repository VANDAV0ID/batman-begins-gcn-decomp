// @match GetLevelMapSectionsLoaded__16XGeoFilesManager
// 0x8015F87C, 112 bytes: XGeoFilesManager::GetLevelMapSectionsLoaded(void)
struct S_v3;
struct XGeoFilesManager;
struct S_v3 {
    unsigned long m_0;
};
struct XGeoFilesManager {
    void GetLevelMapSectionsLoaded(void);
    long GetMapSectionsLoaded(signed char);
    char pad_0[0xC];
    unsigned long m_C[4];
};
void XGeoFilesManager::GetLevelMapSectionsLoaded(void) {
    long v1;
    char *v2;
    v1 = 0;
    v2 = (char *)this + 8;
    while (v1 <= 3) {
        if ((signed char)((unsigned char *)v2)[v1] != -1) {
            m_C[v1] = GetMapSectionsLoaded((signed char)((unsigned char *)v2)[v1]);
        } else {
            m_C[v1] = 0;
        }
        v1 = v1 + 1;
    }
}
