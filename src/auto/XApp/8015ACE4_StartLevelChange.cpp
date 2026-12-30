// @match StartLevelChange__4XAppUlSc
// 0x8015ACE4, 336 bytes: XApp::StartLevelChange(unsigned long, signed char)
struct EXGeoFile;
struct GAStates;
struct RumbleEvent;
struct S_v1;
struct S_v3;
struct S_v3_14C;
struct XApp;
struct XCtrlBatman;
struct XHUD;
struct XHelpInterface;
struct XLenny;
struct XObjectives;
struct XPhysicsStatic;
template <class T0, class T1> struct EXDataArray;
struct GAStates {
    enum eStates { eStates_0 };
};
template <> struct EXDataArray<RumbleEvent, RumbleEvent> {
    void Empty(signed char);
};
struct EXGeoFile {
    static void LoadGeoFile(unsigned long, signed char, unsigned long);
};
struct S_v1_base {
    char pad_0[0x64];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(long, long, long, long);
};
struct S_v1 : S_v1_base {
};
struct S_v3 {
    char pad_0[0x14C];
    S_v3_14C *m_14C;
};
struct S_v3_14C {
    char pad_0[0x938];
    unsigned long m_938;
};
struct XApp {
    void StartLevelChange(unsigned long, signed char);
    void SetUpdateState(long);
    void SetGAState(GAStates::eStates, GAStates::eStates);
    char pad_0[0x154];
    unsigned char m_154;
    char pad_155[0xD3];
    unsigned long m_228;
    char pad_22C[0x4];
    unsigned long m_230;
    float m_234;
    char pad_238[0x32];
    unsigned char m_26A;
    char pad_26B[0x6D];
    unsigned char m_2D8;
};
struct XCtrlBatman {
    void DisableHud(signed char);
};
struct XHUD {
    static void Hud_SetHudState(long, long, long);
    static void AreaText_Hide(void);
};
struct XHelpInterface {
    static void EnableScriptMessages(signed char);
};
struct XLenny {
    static long GetLoadScreenFileHash(unsigned long);
    static long GetLoadScreenSubFileHash(unsigned long);
    static void LoadGeoSubFile(unsigned long, unsigned long, signed char);
};
struct XObjectives {
    void ResetObjectives(signed char);
    long m_0[4];
};
struct XPhysicsStatic {
    static void GameLevelQuit(void);
};
extern "C" XCtrlBatman *gpCtrlBatman;
extern "C" XObjectives gPlayerObjectives;
extern "C" unsigned long gpPadRumble;
extern "C" unsigned long gpCameraItem;
void XApp::StartLevelChange(unsigned long a1, signed char a2) {
    S_v1 *v1;
    EXDataArray<RumbleEvent, RumbleEvent> *v2;
    S_v3 *v3;
    v1 = (S_v1 *)gpCtrlBatman;
    v1->vf_02C(31, 0, a1, 0);
    XPhysicsStatic::GameLevelQuit();
    if (a2) {
        gPlayerObjectives.ResetObjectives(0);
    }
    m_228 = a1;
    v2 = (EXDataArray<RumbleEvent, RumbleEvent> *)gpPadRumble;
    if (v2) {
        v2->Empty(1);
    }
    SetUpdateState(9);
    m_154 = 1;
    m_2D8 = 1;
    XHelpInterface::EnableScriptMessages(1);
    gpCtrlBatman->DisableHud(0);
    XHUD::Hud_SetHudState(2, 0, -1);
    SetGAState((GAStates::eStates)1, (GAStates::eStates)0);
    m_234 = 0.0f;
    if (m_26A == 0) {
        EXGeoFile::LoadGeoFile(XLenny::GetLoadScreenFileHash(0), 0, 0);
        XLenny::LoadGeoSubFile(XLenny::GetLoadScreenFileHash(0), XLenny::GetLoadScreenSubFileHash(0), 0);
    } else {
        m_230 = 0;
    }
    v3 = (S_v3 *)gpCameraItem;
    if (v3) {
        v3->m_14C->m_938 = 0;
    }
    XHUD::AreaText_Hide();
}
