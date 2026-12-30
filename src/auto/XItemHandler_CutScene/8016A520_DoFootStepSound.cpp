// @match DoFootStepSound__21XItemHandler_CutSceneP5XItemScSc
// 0x8016A520, 72 bytes: XItemHandler_CutScene::DoFootStepSound(XItem *, signed char, signed char)
struct XEnemyHelper;
struct XItem;
struct XItemHandler_CutScene;
struct XItemHandler_Enemy;
struct XEnemyHelper {
    static long GetHandler(XItem *);
};
struct XItemHandler_CutScene {
    void DoFootStepSound(XItem *, signed char, signed char);
};
struct XItemHandler_Enemy {
    void DoFootStepSound(signed char, signed char);
};
void XItemHandler_CutScene::DoFootStepSound(XItem *a1, signed char a2, signed char a3) {
    XItemHandler_Enemy *v1;
    v1 = (XItemHandler_Enemy *)XEnemyHelper::GetHandler(a1);
    if (v1 == 0) {
        return;
    }
    v1->DoFootStepSound(a2, a3);
}
