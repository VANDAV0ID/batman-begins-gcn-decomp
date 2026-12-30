// @match DoUpdate__21XItemHandler_CutScene
// 0x80168074, 32 bytes: XItemHandler_CutScene::DoUpdate(void)
struct XItemHandler_BaseScript;
struct XItemHandler_CutScene;
struct XItemHandler_BaseScript {
    void DoUpdate(void);
};
struct XItemHandler_CutScene {
    void DoUpdate(void);
};
void XItemHandler_CutScene::DoUpdate(void) {
    ((XItemHandler_BaseScript *)this)->DoUpdate();
}
