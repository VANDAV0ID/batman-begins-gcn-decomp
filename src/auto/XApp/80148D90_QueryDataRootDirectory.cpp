// @match QueryDataRootDirectory__4XApp
// 0x80148D90, 12 bytes: XApp::QueryDataRootDirectory(void)
struct XApp;
struct XApp {
    char *QueryDataRootDirectory(void);
};
extern "C" char DataRootDir[];
char *XApp::QueryDataRootDirectory(void) {
    return DataRootDir;
}
