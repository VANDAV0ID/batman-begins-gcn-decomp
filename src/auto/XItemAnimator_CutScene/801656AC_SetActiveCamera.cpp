// @match SetActiveCamera__22XItemAnimator_CutSceneUc
// 0x801656AC, 168 bytes: XItemAnimator_CutScene::SetActiveCamera(unsigned char)
struct S_gpCameraItem;
struct XCameraSnapshot;
struct XItemAnimator_CutScene;
struct XItemHandler_Camera;
struct S_gpCameraItem {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct XItemAnimator_CutScene {
    void SetActiveCamera(unsigned char);
    char pad_0[0xAA90];
    float m_AA90;
    char pad_AA94[0x24];
    unsigned char m_AAB8;
    char pad_AAB9[0x2];
    unsigned char m_AABB;
};
struct XItemHandler_Camera {
    void TakeSnapShot(XCameraSnapshot *);
    void SetCameraMode(unsigned long);
    char pad_0[0x4DB];
    signed char m_4DB;
    char pad_4DC[0x440];
    unsigned long m_91C;
    char pad_920[0xFB];
    unsigned char m_A1B;
};
extern "C" S_gpCameraItem *gpCameraItem;
void XItemAnimator_CutScene::SetActiveCamera(unsigned char a1) {
    XItemHandler_Camera *v1;
    signed char v2;
    if (m_AABB) {
        return;
    }
    if (m_AAB8 == 254) {
        v1 = (XItemHandler_Camera *)gpCameraItem->m_14C;
        if (v1 != 0 && v1->m_91C != 10) {
            v1->TakeSnapShot((XCameraSnapshot *)((char *)((char *)this + 65536) + -21896));
            m_AA90 = 0.0f;
            v1->SetCameraMode(10);
        }
        v2 = v1->m_4DB;
        if (v2) {
            v2 = 1;
        }
        v1->m_A1B = v2;
    }
    m_AAB8 = a1;
}
