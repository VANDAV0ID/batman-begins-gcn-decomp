// @match Update__8XGameWnd
// 0x80155990, 272 bytes: XGameWnd::Update(void)
struct S_XGameWnd_D8;
struct S_v3;
struct S_v3_14C;
struct XApp;
struct XFSEffects;
struct XGameWnd;
struct S_XGameWnd_D8 {
    char pad_0[0x10];
    unsigned long m_10;
};
struct S_v3 {
    char pad_0[0x14C];
    S_v3_14C *m_14C;
};
struct S_v3_14C {
    char pad_0[0xA15];
    unsigned char m_A15;
};
struct XApp {
    void SetTallyScreen(void);
    void StartLevelChange(unsigned long, signed char);
    char pad_0[0x26A];
    unsigned char m_26A;
};
struct XFSEffects {
    void DoEffects(void);
    long m_0[4];
};
struct XGameWnd {
    long Update(void);
    void UpdateBootLoadIcon(void);
    void CheckPadMissing(signed char);
    void CheckPadPause(void);
    void Debug_KeyboardOptions(void);
    void SetUpSubZoneLoadArea(void);
    void UpdateTextureCapture(void);
    char pad_0[0xD8];
    S_XGameWnd_D8 *m_D8;
    char pad_DC[0x255];
    unsigned char m_331;
    char pad_332[0x10E];
    unsigned long m_440;
};
extern "C" XApp theApp;
extern "C" unsigned long gpCameraItem;
extern "C" XFSEffects gFSEffects;
extern "C" unsigned long gCurrentMap_GeoHash;
long XGameWnd::Update(void) {
    unsigned long v1;
    long v2;
    S_v3 *v3;
    UpdateBootLoadIcon();
    if (theApp.m_26A == 0) {
        if (gCurrentMap_GeoHash != 0x1080004) {
            CheckPadMissing(0);
            CheckPadPause();
        }
        v1 = m_440;
        if (v1) {
            if (v1 == 0x1080005) {
                theApp.SetTallyScreen();
            } else {
                theApp.StartLevelChange(v1, 0);
            }
            m_440 = 0;
        }
        v2 = 1;
        if (m_D8->m_10 == 0) {
            v2 = 0;
        }
        if (v2) {
            v3 = (S_v3 *)gpCameraItem;
            if (v3) {
                v3->m_14C->m_A15 = 0;
            }
        }
        Debug_KeyboardOptions();
        SetUpSubZoneLoadArea();
        UpdateTextureCapture();
        if (m_331 != 1) {
            gFSEffects.DoEffects();
        }
    }
    return 1;
}
