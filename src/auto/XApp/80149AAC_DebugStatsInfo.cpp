// @match DebugStatsInfo__4XAppPc
// 0x80149AAC, 4 bytes: XApp::DebugStatsInfo(char *)
struct XApp;
struct XApp {
    void DebugStatsInfo(char *);
};
void XApp::DebugStatsInfo(char *a1) {
}
