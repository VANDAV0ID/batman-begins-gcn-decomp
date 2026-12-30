// @match AddCamera__22XItemAnimator_CutSceneP21EXItemAnimator_CameraUc
// 0x801638E8, 28 bytes: XItemAnimator_CutScene::AddCamera(EXItemAnimator_Camera *, unsigned char)
struct EXItemAnimator_Camera;
struct S_v2;
struct XItemAnimator_CutScene;
struct S_v2 {
    char pad_0[0x660];
    EXItemAnimator_Camera *m_660;
};
struct XItemAnimator_CutScene {
    long AddCamera(EXItemAnimator_Camera *, unsigned char);
};
long XItemAnimator_CutScene::AddCamera(EXItemAnimator_Camera *a1, unsigned char a2) {
    long v1;
    S_v2 *v2;
    v1 = ((signed char)a2 + 1) * 1312;
    v2 = (S_v2 *)((char *)this + v1);
    v2->m_660 = a1;
    return 1;
}
