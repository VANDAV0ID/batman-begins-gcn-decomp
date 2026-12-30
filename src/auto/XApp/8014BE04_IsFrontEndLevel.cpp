// @match IsFrontEndLevel__4XApp
// 0x8014BE04, 28 bytes: XApp::IsFrontEndLevel(void)
struct XApp;
struct XApp {
    signed char IsFrontEndLevel(void);
};
extern "C" unsigned long gCurrentMap_GeoHash;
signed char XApp::IsFrontEndLevel(void) {
    unsigned long v1;
    v1 = gCurrentMap_GeoHash ^ 0x1080004;
    return v1 == 0;
}
