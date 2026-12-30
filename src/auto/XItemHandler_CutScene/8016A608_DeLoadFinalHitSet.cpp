// @match DeLoadFinalHitSet__21XItemHandler_CutScene
// 0x8016A608, 120 bytes: XItemHandler_CutScene::DeLoadFinalHitSet(void)
struct XGeoFilesManager;
struct XItemHandler_CutScene;
struct XGeoFilesManager {
    void ReleaseSubFile(unsigned long, unsigned long, unsigned long);
};
struct XItemHandler_CutScene {
    static void DeLoadFinalHitSet(void);
    static unsigned long m_FinalHitSet;
};
extern "C" unsigned long lbl_803916CC[];
extern "C" char gGeoFileManager[];
void XItemHandler_CutScene::DeLoadFinalHitSet(void) {
    unsigned long v1;
    v1 = XItemHandler_CutScene::m_FinalHitSet;
    if (v1 == -1) {
        return;
    }
    ((XGeoFilesManager *)gGeoFileManager)->ReleaseSubFile(0x18C0002, v1 + 0x8000000 + 80, 0);
    ((XGeoFilesManager *)gGeoFileManager)->ReleaseSubFile(lbl_803916CC[0], XItemHandler_CutScene::m_FinalHitSet + 0x8000000 + 80, 0);
    XItemHandler_CutScene::m_FinalHitSet = -1;
}
