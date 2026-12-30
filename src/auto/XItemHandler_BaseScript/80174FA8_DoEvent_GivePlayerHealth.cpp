// @match DoEvent_GivePlayerHealth__23XItemHandler_BaseScriptP32XGeoScriptEvent_GivePlayerHealth
// 0x80174FA8, 128 bytes: XItemHandler_BaseScript::DoEvent_GivePlayerHealth(XGeoScriptEvent_GivePlayerHealth *)
struct XGeoScriptEvent_GivePlayerHealth;
struct XHealthInterface;
struct XItemHandler_BaseScript;
struct XItemHandler_Player;
struct XGeoScriptEvent_GivePlayerHealth {
    char pad_0[0x14];
    float m_14;
};
struct XHealthInterface {
    XHealthInterface(void);
    void IncHealth(long);
    ~XHealthInterface(void);
    long m_0[2];
};
struct XItemHandler_BaseScript {
    long DoEvent_GivePlayerHealth(XGeoScriptEvent_GivePlayerHealth *);
};
struct XItemHandler_Player {
    static long GetHealthPerSegment(void);
};
long XItemHandler_BaseScript::DoEvent_GivePlayerHealth(XGeoScriptEvent_GivePlayerHealth *a1) {
    float v1;
    long v2;
    XHealthInterface l8;
    v1 = a1->m_14;
    if (v1 >= 0.0f) {
        v2 = (long)v1;
    } else {
        v2 = 0;
    }
    l8.IncHealth(v2 * XItemHandler_Player::GetHealthPerSegment());
    return 0;
}
