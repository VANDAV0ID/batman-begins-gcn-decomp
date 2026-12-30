// @match GetFileInfo__16XGeoFilesManagerUlSc
// 0x8015F4D8, 68 bytes: XGeoFilesManager::GetFileInfo(unsigned long, signed char)
struct S_v1;
struct XGeoFilesManager;
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x8];
    unsigned long m_10;
    signed char m_14;
};
struct XGeoFilesManager {
    S_v1 *GetFileInfo(unsigned long, signed char);
    unsigned long m_0;
};
S_v1 *XGeoFilesManager::GetFileInfo(unsigned long a1, signed char a2) {
    S_v1 *v1;
    v1 = (S_v1 *)m_0;
    if (v1) {
        do {
            if (v1->m_10 == a1) {
                if (a2 == -1) {
                    return v1;
                }
                if (v1->m_14 == a2) {
                    return v1;
                }
            }
            v1 = (S_v1 *)v1->m_4;
        } while (v1);
    }
    return 0;
}
