// @match SetupExtraHit__17XItemHandler_HeroUl
// 0x80104A74, 164 bytes: XItemHandler_Hero::SetupExtraHit(unsigned long)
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
    void FindSafeThirdPersonAngle(float);
};
struct XItemHandler_Hero {
    void SetupExtraHit(unsigned long);
    char pad_0[0x470];
    unsigned long m_470;
    char pad_474[0x28];
    float m_49C;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
extern "C" S_gpCameraItem *gpCameraItem;
void XItemHandler_Hero::SetupExtraHit(unsigned long a1) {
    unsigned long v1;
    v1 = gpCameraItem->m_14C->m_91C;
    if ((((v1 != 0 && v1 != 5) && v1 != 6) && v1 != 11) && v1 != 12) {
        XItemHandler_Camera::SetupNewCameraMode(0, 0, 0);
        ((XItemHandler_Camera *)gpCameraItem->m_14C)->FindSafeThirdPersonAngle(2.5f);
    }
    m_49C = 0.0f;
    ((XItemHandler_Player *)this)->SetupAnim(a1);
    m_470 = 34;
}
