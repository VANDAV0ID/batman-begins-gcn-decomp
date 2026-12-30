// @match GameScriptCMD_GetTurnDirection__8XTrigger
// 0x801802E8, 112 bytes: XTrigger::GameScriptCMD_GetTurnDirection(void)
struct XTrigger;
struct XTrigger {
    long GameScriptCMD_GetTurnDirection(void);
    long GameScriptCMD_FacingPlayer(float, float *);
    char pad_0[0x104];
    unsigned long m_104;
};
long XTrigger::GameScriptCMD_GetTurnDirection(void) {
    float l8;
    if (m_104) {
        l8 = 0.0f;
        if (GameScriptCMD_FacingPlayer(15.0f, &l8) == 0) {
            if (l8 < 0.0f) {
                return -1;
            }
            return 1;
        }
    }
    return 0;
}
