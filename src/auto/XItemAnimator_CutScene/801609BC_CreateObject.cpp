// @match CreateObject__22XItemAnimator_CutScene
// 0x801609BC, 48 bytes: XItemAnimator_CutScene::CreateObject(void)
struct XItemAnimator_CutScene;
struct XItemAnimator_CutScene {
    static void CreateObject(void);
    XItemAnimator_CutScene(void);
    long m_0[10932];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
void XItemAnimator_CutScene::CreateObject(void) {
    new XItemAnimator_CutScene;
}
