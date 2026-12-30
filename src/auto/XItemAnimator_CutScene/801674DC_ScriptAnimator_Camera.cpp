// @match ScriptAnimator_Camera__22XItemAnimator_CutSceneP22XItemAnimator_CutSceneP11EXGeoScriptP16GEOSCRIPT_CAMERAP21EXItemAnimator_Camera
// 0x801674DC, 92 bytes: XItemAnimator_CutScene::ScriptAnimator_Camera(XItemAnimator_CutScene *, EXGeoScript *, GEOSCRIPT_CAMERA *, EXItemAnimator_Camera *)
struct EXGeoScript;
struct EXItemAnimator_Camera;
struct GEOSCRIPT_CAMERA;
struct XItemAnimator_CutScene;
struct GEOSCRIPT_CAMERA {
    char pad_0[0x3];
    unsigned char m_3;
};
struct XItemAnimator_CutScene {
    static void ScriptAnimator_Camera(XItemAnimator_CutScene *, EXGeoScript *, GEOSCRIPT_CAMERA *, EXItemAnimator_Camera *);
    void AddCamera(EXItemAnimator_Camera *, unsigned char);
    void SetActiveCamera(unsigned char);
    void UpdateCamera(void);
    char pad_0[0xAAB8];
    unsigned char m_AAB8;
};
void XItemAnimator_CutScene::ScriptAnimator_Camera(XItemAnimator_CutScene *a1, EXGeoScript *a2, GEOSCRIPT_CAMERA *a3, EXItemAnimator_Camera *a4) {
    a1->AddCamera(a4, a3->m_3);
    if (a1->m_AAB8 != 254) {
        return;
    }
    a1->SetActiveCamera(a3->m_3);
    a1->UpdateCamera();
}
