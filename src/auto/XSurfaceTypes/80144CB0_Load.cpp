// @match Load__13XSurfaceTypes
// 0x80144CB0, 88 bytes: XSurfaceTypes::Load(void)
struct XGeoFilesManager;
struct XSurfaceTypes;
struct XGeoFilesManager {
    long GetFile(unsigned long, unsigned long);
};
struct XSurfaceTypes {
    long Load(void);
    void Unload(void);
    unsigned long m_0;
};
extern "C" char gGeoFileManager[];
long XSurfaceTypes::Load(void) {
    long v1;
    Unload();
    v1 = ((XGeoFilesManager *)gGeoFileManager)->GetFile(0x109000D, 0);
    m_0 = v1;
    if (v1 == 0) {
        return 0;
    }
    return 1;
}
