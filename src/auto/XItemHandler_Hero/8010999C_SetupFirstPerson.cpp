// @match SetupFirstPerson__17XItemHandler_HeroUl
// 0x8010999C, 152 bytes: XItemHandler_Hero::SetupFirstPerson(unsigned long)
struct S_gpCameraItem;
struct S_gpCameraItem_14C;
struct XItem;
struct XItemHandler_Camera;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct S_gpCameraItem {
    char pad_0[0x14C];
    S_gpCameraItem_14C *m_14C;
};
struct S_gpCameraItem_14C {
    char pad_0[0x91C];
    unsigned long m_91C;
};
struct XItemHandler_Camera {
    static void SetupNewCameraMode(unsigned long, signed char, XItem *);
};
struct XItemHandler_Hero {
    void SetupFirstPerson(unsigned long);
    char pad_0[0x470];
    unsigned long m_470;
    char pad_474[0x5F0];
    float m_A64;
    char pad_A68[0x868];
    unsigned long m_12D0;
};
struct XItemHandler_Player {
    void ForceContextButtons(unsigned long);
    static long CheckFirstPerson(void);
};
extern "C" S_gpCameraItem *gpCameraItem;
void XItemHandler_Hero::SetupFirstPerson(unsigned long a1) {
    unsigned long v1;
    v1 = gpCameraItem->m_14C->m_91C;
    if (v1 == 10) {
        return;
    }
    if (XItemHandler_Player::CheckFirstPerson() != 0 || v1 == 34) {
        m_12D0 = 0;
    } else {
        m_12D0 = v1;
    }
    XItemHandler_Camera::SetupNewCameraMode(a1, 1, 0);
    m_470 = 161;
    m_A64 = 0.0f;
    ((XItemHandler_Player *)this)->ForceContextButtons(0x46510004);
}
