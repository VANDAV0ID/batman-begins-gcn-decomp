// @match Init__26XItemHandler_Precipitation
// 0x80020930, 84 bytes: XItemHandler_Precipitation::Init(void)
struct XGeoFilesManager;
struct XItemHandler_Precipitation;
struct XGeoFilesManager {
    void GetFile(unsigned long, unsigned long);
    long m_0[4];
};
struct XItemHandler_Precipitation {
    void Init(void);
    char pad_0[0x400];
    short m_400;
    char pad_402[0x2];
    float m_404;
    unsigned char m_408;
    char pad_409[0x3];
    float m_40C;
};
extern "C" XGeoFilesManager gGeoFileManager;
void XItemHandler_Precipitation::Init(void) {
    m_400 = 0;
    m_40C = 0.0f;
    m_404 = 0.0f;
    m_408 = 0;
    gGeoFileManager.GetFile(0x1070019, 0);
}
