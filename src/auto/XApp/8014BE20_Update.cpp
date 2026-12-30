// @match Update__4XApp
// 0x8014BE20, 60 bytes: XApp::Update(void)
struct EXBaseApp;
struct XApp;
struct XClothMng;
struct EXBaseApp {
    void Update(void);
};
struct XApp {
    void Update(void);
    char pad_0[0x60];
    unsigned char m_60;
};
struct XClothMng {
    static void PauseSync(void);
};
void XApp::Update(void) {
    ((EXBaseApp *)this)->Update();
    if (m_60) {
        return;
    }
    XClothMng::PauseSync();
}
