// @match ClearOut__26XItemHandler_Precipitation
// 0x80020984, 100 bytes: XItemHandler_Precipitation::ClearOut(void)
struct XGeoFilesManager;
struct XItemHandler_Precipitation;
struct XGeoFilesManager {
    void ReleaseFile(unsigned long, unsigned long);
};
struct XItemHandler_Precipitation {
    void ClearOut(void);
    void DeleteParticleSystem(unsigned char);
    char pad_0[0x400];
    short m_400;
};
extern "C" char gGeoFileManager[];
void XItemHandler_Precipitation::ClearOut(void) {
    long v1;
    v1 = 0;
    do {
        DeleteParticleSystem((unsigned char)v1);
        v1 = v1 + 1;
    } while ((unsigned long)v1 <= 2);
    ((XGeoFilesManager *)gGeoFileManager)->ReleaseFile(0x1070019, 0);
    m_400 = 0;
}
