// @match SetupGrappleStartFromRope__17XItemHandler_Hero
// 0x80109E74, 288 bytes: XItemHandler_Hero::SetupGrappleStartFromRope(void)
struct EXBaseTrigger;
struct EXItem;
struct S_v1;
struct XEnemyAI;
struct XItem;
struct XItemHandler_Camera;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XTrigger;
struct XTrigger_TR_PreloadPlayer;
struct EXItem {
    void SetTrigger(EXBaseTrigger *);
};
struct S_v1 {
    char pad_0[0xBC];
    unsigned long m_BC;
    char pad_C0[0x1C];
    unsigned long m_DC;
};
struct XEnemyAI {
    static void DisableAttacks(signed char);
};
struct XItemHandler_Camera {
    static void SetupNewCameraMode(unsigned long, signed char, XItem *);
};
struct XItemHandler_Hero {
    void SetupGrappleStartFromRope(void);
    void DeleteGrapple(void);
    char pad_0[0x418];
    XTrigger *m_418;
    char pad_41C[0x54];
    unsigned long m_470;
    char pad_474[0x490];
    unsigned long m_904;
    char pad_908[0x15C];
    float m_A64;
    char pad_A68[0x24];
    unsigned long m_A8C;
    char pad_A90[0x88];
    unsigned long m_B18;
    char pad_B1C[0x1090];
    float m_1BAC;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
    void ForceContextButtons(unsigned long);
};
struct XTrigger {
    long GetLinkTrigger(unsigned long) const;
};
struct XTrigger_TR_PreloadPlayer {
    static void LoadAnimationSection(unsigned long, signed char);
};
extern "C" XItem *gpCameraItem;
void XItemHandler_Hero::SetupGrappleStartFromRope(void) {
    S_v1 *v1;
    long v2;
    EXItem *v3;
    unsigned long v4;
    unsigned long v5;
    XTrigger_TR_PreloadPlayer::LoadAnimationSection(16, 0);
    DeleteGrapple();
    v1 = (S_v1 *)m_418;
    m_A8C = (long)v1;
    m_1BAC = 0.0f;
    m_904 = 0;
    m_A64 = 0.0f;
    if (v1) {
        v2 = 0;
        if (v1->m_DC != 0 && v1->m_BC != -1) {
            v2 = 1;
        }
        if (v2) {
            v3 = (EXItem *)gpCameraItem;
            v3->SetTrigger((EXBaseTrigger *)m_418->GetLinkTrigger(0));
            XItemHandler_Camera::SetupNewCameraMode(5, 1, gpCameraItem);
        }
    }
    XEnemyAI::DisableAttacks(1);
    v4 = m_470;
    v5 = 62;
    if (v4 >= v5 && (v4 <= 64 || v4 == 255)) {
        ((XItemHandler_Player *)this)->SetupAnim(0x900056A);
    } else {
        ((XItemHandler_Player *)this)->SetupAnim(0x900056B);
    }
    m_B18 = 512;
    m_470 = 283;
    ((XItemHandler_Player *)this)->ForceContextButtons(0x46510001);
}
