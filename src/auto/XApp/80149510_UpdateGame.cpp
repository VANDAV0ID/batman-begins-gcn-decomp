// @match UpdateGame__4XApp
// 0x80149510, 608 bytes: XApp::UpdateGame(void)
struct EXBaseDisplay;
struct EXCamera;
struct EXItemEnv;
struct EXRandClass;
struct S_v3;
struct S_v4;
struct S_v5;
struct S_v7;
struct S_v8;
struct S_v9;
struct XApp;
struct XClothMng;
struct XGeoFilesManager;
struct XItemEnv;
struct XMusic;
template <class T> inline T *Obj(T *p) { return p; }
struct EXBaseDisplay {
    static unsigned long ms_pActiveWnd;
};
struct EXCamera {
    void UpdateDisplay(unsigned int);
};
struct EXItemEnv {
    void ProcessEnvViews(void);
    void UpdateItems_LastFrame(void);
    long m_0[4];
};
struct EXRandClass {
    long Rand32(void);
};
struct S_v3 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_v4_base {
    char pad_0[0x4];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
};
struct S_v4 : S_v4_base {
};
struct S_v5_base {
    char pad_0[0x18];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
};
struct S_v5 : S_v5_base {
};
struct S_v7 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_v8_base {
    char pad_0[0x4];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
};
struct S_v8 : S_v8_base {
};
struct S_v9_base {
    char pad_0[0x18];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
};
struct S_v9 : S_v9_base {
};
struct XApp {
    void UpdateGame(void);
    void UpdateNormalGame(void);
    void UpdateSaveGame(void);
    void UpdateLoadGame(void);
    void UpdateMovie(void);
    void UpdateLevelChange(void);
    void UpdateGameBoot(void);
    void DoSubFile(void);
    void UpdateZoneLoadWait(void);
    char pad_0[0x14C];
    unsigned long m_14C;
    unsigned long m_150;
    char pad_154[0x30];
    unsigned char m_184;
    char pad_185[0xA7];
    unsigned long m_22C;
    char pad_230[0x38];
    unsigned char m_268;
    unsigned char m_269;
};
struct XClothMng {
    static void PauseSync(void);
    static void UpdateCloth(void);
};
struct XGeoFilesManager {
    void DoUpdate(void);
    long m_0[4];
};
struct XItemEnv {
    void ProcessTriggers(void);
    void UpdateItems_UpdateCode(unsigned long);
};
struct XMusic {
    void PauseUpdateMusic(void);
    void SetContextMusicVolume(unsigned long);
    void SetFaderMusicVolume(unsigned long);
    long m_0[4];
};
extern "C" unsigned long gpGameWnd;
extern "C" EXItemEnv gTheItemEnv;
extern "C" unsigned long gpCameraItem;
extern "C" XMusic gMusic;
extern "C" XGeoFilesManager gGeoFileManager;
extern "C" char g_EXRandClass;
void XApp::UpdateGame(void) {
    unsigned long v1;
    unsigned long v2;
    S_v3 *v3;
    S_v4 *v4;
    S_v5 *v5;
    unsigned long v6;
    S_v7 *v7;
    S_v8 *v8;
    S_v9 *v9;
    v1 = gpGameWnd;
    if (v1) {
        EXBaseDisplay::ms_pActiveWnd = v1;
        ((EXCamera *)(v1 + 440))->UpdateDisplay(0);
    }
    Obj(&gTheItemEnv)->ProcessEnvViews();
    v2 = m_150;
    switch ((long)v2) {
    case 0:
        UpdateNormalGame();
        break;
    case 2:
        ((XItemEnv *)(char *)&gTheItemEnv)->ProcessTriggers();
        v3 = (S_v3 *)gpCameraItem;
        if (v3) {
            v4 = (S_v4 *)v3->m_14C;
            v4->vf_014();
            v5 = (S_v5 *)gpCameraItem;
            v5->vf_018();
        }
        XClothMng::PauseSync();
        m_14C += 1;
        break;
    case 4:
        XClothMng::PauseSync();
        gMusic.PauseUpdateMusic();
        break;
    case 5:
        if (m_184) {
            break;
        }
        Obj(&gMusic)->SetContextMusicVolume(100);
        Obj(&gMusic)->SetFaderMusicVolume(100);
        ((XItemEnv *)(char *)&gTheItemEnv)->ProcessTriggers();
        ((XItemEnv *)(char *)&gTheItemEnv)->UpdateItems_UpdateCode(0);
        XClothMng::UpdateCloth();
        break;
    case 6:
        UpdateSaveGame();
        break;
    case 7:
        UpdateLoadGame();
        break;
    case 12:
        UpdateMovie();
        break;
    case 9:
        UpdateLevelChange();
        XClothMng::PauseSync();
        break;
    case 10:
        UpdateGameBoot();
        break;
    case 11:
        v6 = m_22C;
        if (v6) {
            m_22C = v6 + -1;
            break;
        } else {
            if (m_269) {
                ((XItemEnv *)(char *)&gTheItemEnv)->ProcessTriggers();
            }
            if (m_268) {
                v7 = (S_v7 *)gpCameraItem;
                if (v7) {
                    v8 = (S_v8 *)v7->m_14C;
                    if (v8) {
                        v8->vf_014();
                        v9 = (S_v9 *)gpCameraItem;
                        v9->vf_018();
                    }
                }
            }
            DoSubFile();
            gTheItemEnv.UpdateItems_LastFrame();
            gGeoFileManager.DoUpdate();
            m_14C += 1;
            UpdateZoneLoadWait();
        }
    case 1:
    case 3:
    case 8:
    case 13:
        break;
    }
    ((EXRandClass *)(char *)&g_EXRandClass)->Rand32();
}
