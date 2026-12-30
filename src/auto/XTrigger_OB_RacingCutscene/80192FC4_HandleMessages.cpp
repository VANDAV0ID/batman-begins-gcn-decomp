// @match HandleMessages__26XTrigger_OB_RacingCutsceneUl
// 0x80192FC4, 64 bytes: XTrigger_OB_RacingCutscene::HandleMessages(unsigned long)
struct XTrigger_OB_Cutscene;
struct XTrigger_OB_RacingCutscene;
struct cRacingManager;
struct XTrigger_OB_Cutscene {
    long HandleMessages(unsigned long);
};
struct XTrigger_OB_RacingCutscene {
    long HandleMessages(unsigned long);
};
struct cRacingManager {
    static cRacingManager *gp_RacingManager;
    void TurnOffExpansionBlur(void);
};
long XTrigger_OB_RacingCutscene::HandleMessages(unsigned long a1) {
    long v1;
    v1 = ((XTrigger_OB_Cutscene *)this)->HandleMessages(a1);
    if (v1 == 2) {
        cRacingManager::gp_RacingManager->TurnOffExpansionBlur();
    }
    return v1;
}
