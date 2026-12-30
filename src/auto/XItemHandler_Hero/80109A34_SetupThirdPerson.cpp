// @match SetupThirdPerson__17XItemHandler_Hero
// 0x80109A34, 104 bytes: XItemHandler_Hero::SetupThirdPerson(void)
struct S_gpCameraItem;
struct S_v1;
struct S_v1_14C;
struct XItem;
struct XItemHandler_Camera;
struct XItemHandler_Hero;
struct S_gpCameraItem {
    char pad_0[0x14C];
    XItemHandler_Camera *m_14C;
};
struct S_v1 {
    char pad_0[0x14C];
    S_v1_14C *m_14C;
};
struct S_v1_14C {
    char pad_0[0x9AC];
    float m_9AC;
};
struct XItemHandler_Camera {
    static void SetupNewCameraMode(unsigned long, signed char, XItem *);
    void FindSafeThirdPersonAngle(float);
};
struct XItemHandler_Hero {
    void SetupThirdPerson(void);
    char pad_0[0x12D0];
    unsigned long m_12D0;
};
extern "C" S_gpCameraItem *gpCameraItem;
void XItemHandler_Hero::SetupThirdPerson(void) {
    S_v1 *v1;
    v1 = (S_v1 *)gpCameraItem;
    v1->m_14C->m_9AC = 0.5f;
    if (v1 == 0) {
        return;
    }
    if (v1->m_14C == 0) {
        return;
    }
    XItemHandler_Camera::SetupNewCameraMode(m_12D0, 0, 0);
    gpCameraItem->m_14C->FindSafeThirdPersonAngle(2.5f);
}
