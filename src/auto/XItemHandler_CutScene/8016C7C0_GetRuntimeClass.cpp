// @match GetRuntimeClass__C21XItemHandler_CutScene
// 0x8016C7C0, 12 bytes: XItemHandler_CutScene::GetRuntimeClass(void) const
struct XItemHandler_CutScene;
struct XItemHandler_CutScene {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_CutScene[];
};
char *XItemHandler_CutScene::GetRuntimeClass(void) const {
    return XItemHandler_CutScene::classXItemHandler_CutScene;
}
