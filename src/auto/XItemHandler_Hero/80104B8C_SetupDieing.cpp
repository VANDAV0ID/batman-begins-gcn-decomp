// @match SetupDieing__17XItemHandler_HeroUlSc
// 0x80104B8C, 424 bytes: XItemHandler_Hero::SetupDieing(unsigned long, signed char)
struct S_gpCameraItem;
struct S_v3;
struct XHUD;
struct XItem;
struct XItemHandler_Camera;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XMusic;
struct XSpeech;
struct S_gpCameraItem {
    char pad_0[0x14C];
    XItemHandler_Camera *m_14C;
};
struct S_v3 {
    char pad_0[0x4];
    short m_4;
};
struct XHUD {
    static void AreaText_Show(unsigned long);
};
struct XItem {
    char pad_0[0x150];
    unsigned long m_150;
};
struct XItemHandler_Camera {
    void SetCameraMode(unsigned long);
};
struct XItemHandler_Hero {
    void SetupDieing(unsigned long, signed char);
    void DeleteGrapple(void);
    void DeleteEnemyMarker(void);
    void SetupDie(void);
    XItem *m_0;
    char pad_4[0x1C4];
    unsigned long m_1C8;
    char pad_1CC[0x5C];
    float m_228;
    char pad_22C[0x18];
    float m_244;
    char pad_248[0x228];
    unsigned long m_470;
    char pad_474[0x430];
    unsigned char m_8A4;
    char pad_8A5[0x1BF];
    float m_A64;
    char pad_A68[0xA8];
    unsigned long m_B10;
    char pad_B14[0x4];
    unsigned long m_B18;
    char pad_B1C[0x774];
    float m_1290;
    char pad_1294[0x8FC];
    float m_1B90;
};
struct XItemHandler_Player {
    void RemoveWalkToExit(void);
    static long GetHealthPerSegment(void);
    static void DoCheckpoint(XItem *);
    void SetupAnim(unsigned long);
    void ForceContextButtons(unsigned long);
};
struct XMusic {
    void StartDeathSequence(void);
    long m_0[4];
};
struct XSpeech {
    void StopAllHighPrioritySpeech(void);
    long m_0[4];
};
extern "C" S_gpCameraItem *gpCameraItem;
extern "C" XMusic gMusic;
extern "C" XSpeech gSpeech;
void XItemHandler_Hero::SetupDieing(unsigned long a1, signed char a2) {
    unsigned long v1;
    unsigned long v2;
    S_v3 *v3;
    ((XItemHandler_Player *)this)->RemoveWalkToExit();
    v1 = a1;
    if ((m_B18 & 8192)) {
        return;
    }
    if (m_8A4 != 0 && (long)m_B10 > XItemHandler_Player::GetHealthPerSegment()) {
        m_B10 -= XItemHandler_Player::GetHealthPerSegment();
        DeleteGrapple();
        XItemHandler_Player::DoCheckpoint(m_0);
        return;
    }
    m_1B90 = m_244;
    DeleteGrapple();
    m_B18 |= 8192;
    XHUD::AreaText_Show(0x43001E12);
    m_1290 = 5.0f;
    v2 = m_B18 & -12289;
    switch (v2) {
    case 2:
    case 32:
    case 128:
        m_1290 = 2.5f;
    case 64:
        v1 = 0x9000005;
    }
    if (v1) {
        ((XItemHandler_Player *)this)->SetupAnim(v1);
    }
    m_A64 = 0.0f;
    m_B10 = 0;
    m_470 = 140;
    gpCameraItem->m_14C->SetCameraMode(19);
    m_1C8 = 0;
    DeleteEnemyMarker();
    v3 = (S_v3 *)m_0->m_150;
    if (v3) {
        v3->m_4 &= 64765;
    }
    ((XItemHandler_Player *)this)->ForceContextButtons(0x46510001);
    m_228 = 0.0f;
    if (a2) {
        SetupDie();
    }
    gMusic.StartDeathSequence();
    gSpeech.StopAllHighPrioritySpeech();
}
