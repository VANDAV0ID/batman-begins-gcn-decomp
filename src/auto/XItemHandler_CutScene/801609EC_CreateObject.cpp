// @match CreateObject__21XItemHandler_CutScene
// 0x801609EC, 44 bytes: XItemHandler_CutScene::CreateObject(void)
struct XItemHandler_CutScene;
struct XItemHandler_CutScene {
    static XItemHandler_CutScene *CreateObject(void);
    XItemHandler_CutScene(void);
    long m_0[344];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemHandler_CutScene *XItemHandler_CutScene::CreateObject(void) {
    return new XItemHandler_CutScene;
}
