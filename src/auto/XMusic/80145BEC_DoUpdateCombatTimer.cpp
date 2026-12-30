// @match DoUpdateCombatTimer__6XMusic
// 0x80145BEC, 580 bytes: XMusic::DoUpdateCombatTimer(void)
struct EXBaseApp;
struct S_gpCameraItem;
struct S_gpCameraItem_14C;
struct XItem;
struct XItemAnimator_CutScene;
struct XItemHandler_Enemy;
struct XMusic;
struct EXBaseApp {
    static float m_FrameLength;
};
struct S_gpCameraItem {
    char pad_0[0x14C];
    S_gpCameraItem_14C *m_14C;
};
struct S_gpCameraItem_14C {
    char pad_0[0x4DB];
    unsigned char m_4DB;
};
struct XItemAnimator_CutScene {
    static unsigned char m_gActive;
};
struct XItemHandler_Enemy {
    static long AssessThreatLevel(XItem *, float, float &, unsigned long &);
};
struct XMusic {
    void DoUpdateCombatTimer(void);
    void SetupEnemyMusic(unsigned long);
    unsigned long m_0;
    char pad_4[0xF];
    unsigned char m_13;
    char pad_14[0x14];
    float m_28;
    char pad_2C[0x14];
    unsigned long m_40;
    char pad_44[0x30];
    float m_74;
    float m_78;
    char pad_7C[0x50];
    unsigned long m_CC;
    char pad_D0[0x3];
    unsigned char m_D3;
};
extern "C" XItem *gpPlayerItem;
extern "C" S_gpCameraItem *gpCameraItem;
void XMusic::DoUpdateCombatTimer(void) {
    float l8;
    unsigned long l12;
    float v1;
    unsigned long v2;
    float v3;
    long v4;
    unsigned long v5;
    unsigned long v6;
    unsigned long v7;
    if (m_28 > 0.0f) {
        return;
    }
    if (m_D3) {
        return;
    }
    if (XItemAnimator_CutScene::m_gActive != 0 && gpCameraItem->m_14C->m_4DB == 0) {
        if (m_13) {
            return;
        }
        m_74 = 0.0f;
        return;
    }
    v1 = m_74;
    m_13 = 0;
    if (v1 > 0.0f) {
        if (XItemAnimator_CutScene::m_gActive == 0) {
            m_74 = v1 - EXBaseApp::m_FrameLength;
        }
        if (m_74 <= 0.0f && m_0 == 7) {
            m_74 = 5.0f;
            SetupEnemyMusic(5);
        }
    }
    v2 = m_0;
    switch ((long)v2) {
    case 2:
    case 7:
    case 8:
    case 10:
        v3 = 1225.0f;
        break;
    default:
        v3 = 625.0f;
    }
    l12 = 0;
    v4 = XItemHandler_Enemy::AssessThreatLevel(gpPlayerItem, v3, l8, l12);
    m_CC = v4;
    if (v4 == 4) {
        m_74 = 0.5f;
        if (m_0 == 2) {
            return;
        }
        if ((m_40 & 4)) {
            return;
        }
        SetupEnemyMusic(4);
        return;
    }
    if (v4 == 3) {
        v5 = m_0;
        if (v5 != 9) {
            m_74 = 0.5f;
            if (v5 == 7) {
                return;
            }
            if ((m_40 & 4)) {
                return;
            }
            SetupEnemyMusic(3);
            return;
        }
    }
    v6 = m_CC;
    if (v6 == 1) {
        m_78 = l8;
        m_74 = 1.0f;
        if (m_0 == 8) {
            return;
        }
        if ((m_40 & 4)) {
            return;
        }
        SetupEnemyMusic(1);
        return;
    }
    if (v6 != 6) {
        return;
    }
    v7 = m_0;
    if (v7 == 9) {
        return;
    }
    m_74 = 1.0f;
    if (v7 == 11) {
        return;
    }
    if ((m_40 & 4)) {
        return;
    }
    SetupEnemyMusic(6);
}
