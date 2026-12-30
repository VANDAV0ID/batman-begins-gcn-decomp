// @match DeleteItem__20XTrigger_OB_Cutscene
// 0x80192310, 64 bytes: XTrigger_OB_Cutscene::DeleteItem(void)
struct XItemAnimator_CutScene;
struct XTrigger;
struct XTrigger_OB_Cutscene;
inline signed char IsSet(unsigned long v, unsigned long f) { return (v & f) != 0; }
struct XItemAnimator_CutScene {
    static unsigned char m_gActive;
};
struct XTrigger {
    void DeleteItem(void);
};
struct XTrigger_OB_Cutscene {
    void DeleteItem(void);
    char pad_0[0x80];
    unsigned long m_80;
};
void XTrigger_OB_Cutscene::DeleteItem(void) {
    if (IsSet(m_80, 8) == 0) {
        XItemAnimator_CutScene::m_gActive = 0;
    }
    ((XTrigger *)this)->DeleteItem();
}
