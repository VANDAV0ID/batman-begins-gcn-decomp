// @match Suspend_DoUpdate__28XTrigger_TR_PreloadFinalHits
// 0x8018CEE0, 108 bytes: XTrigger_TR_PreloadFinalHits::Suspend_DoUpdate(void)
struct XItemHandler_CutScene;
struct XTrigger;
struct XTrigger_TR_PreloadFinalHits;
struct XItemHandler_CutScene {
    static void LoadFinalHitSet(long);
};
struct XTrigger {
    long CheckDistance(float *);
};
struct XTrigger_TR_PreloadFinalHits {
    long Suspend_DoUpdate(void);
    char pad_0[0x64];
    unsigned long m_64;
    char pad_68[0x18];
    unsigned long m_80;
};
long XTrigger_TR_PreloadFinalHits::Suspend_DoUpdate(void) {
    long v1;
    v1 = 1;
    if ((m_64 & 1) == 0) {
        v1 = 0;
    }
    if (v1 == 0 && ((XTrigger *)this)->CheckDistance(0) != 0) {
        XItemHandler_CutScene::LoadFinalHitSet(m_80);
        return 2;
    }
    return 3;
}
