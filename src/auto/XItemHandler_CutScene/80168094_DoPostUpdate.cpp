// @match DoPostUpdate__21XItemHandler_CutScene
// 0x80168094, 108 bytes: XItemHandler_CutScene::DoPostUpdate(void)
struct EXItemHandler;
struct EXItemRender_SkinAnim;
struct S_v1;
struct S_v2;
struct XBatCape;
struct XItemHandler_CutScene;
struct EXItemHandler {
    void DoPostUpdate(void);
};
struct S_v1 {
    char pad_0[0x144];
    unsigned long m_144;
};
struct S_v2 {
    char pad_0[0x110];
    unsigned long m_110;
};
struct XBatCape {
    void Update(EXItemRender_SkinAnim *);
    char pad_0[0xC];
    unsigned long m_C;
    char pad_10[0x3];
    unsigned char m_13;
};
struct XItemHandler_CutScene {
    void DoPostUpdate(void);
};
extern "C" XBatCape gBatCape;
void XItemHandler_CutScene::DoPostUpdate(void) {
    S_v1 *v1;
    S_v2 *v2;
    EXItemRender_SkinAnim *v3;
    if (gBatCape.m_13) {
        v1 = (S_v1 *)gBatCape.m_C;
        if (v1) {
            v2 = (S_v2 *)v1->m_144;
            if (v2) {
                v3 = (EXItemRender_SkinAnim *)v2->m_110;
                if (v3) {
                    gBatCape.Update(v3);
                }
            }
        }
    }
    ((EXItemHandler *)this)->DoPostUpdate();
}
