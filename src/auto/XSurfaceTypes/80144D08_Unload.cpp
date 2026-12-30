// @match Unload__13XSurfaceTypes
// 0x80144D08, 84 bytes: XSurfaceTypes::Unload(void)
struct XGeoFilesManager;
struct XSurfaceTypes;
struct XGeoFilesManager {
    void ReleaseFile(unsigned long, unsigned long);
};
struct XSurfaceTypes {
    void Unload(void);
    unsigned long m_0;
};
extern "C" char gGeoFileManager[];
void XSurfaceTypes::Unload(void) {
    if (m_0 == 0) {
        return;
    }
    ((XGeoFilesManager *)gGeoFileManager)->ReleaseFile(0x109000D, 0);
    m_0 = 0;
}
