// @match DoEvent_SetObjectiveValue__23XItemHandler_BaseScriptP33XGeoScriptEvent_SetObjectiveValue
// 0x80174E8C, 116 bytes: XItemHandler_BaseScript::DoEvent_SetObjectiveValue(XGeoScriptEvent_SetObjectiveValue *)
struct XGeoScriptEvent_SetObjectiveValue;
struct XItemHandler_BaseScript;
struct XObjectives;
struct XGeoScriptEvent_SetObjectiveValue {
    char pad_0[0x14];
    unsigned long m_14;
    float m_18;
};
struct XItemHandler_BaseScript {
    long DoEvent_SetObjectiveValue(XGeoScriptEvent_SetObjectiveValue *);
};
struct XObjectives {
    void SetObjective(unsigned long, unsigned long);
};
extern "C" char gPlayerObjectives[];
long XItemHandler_BaseScript::DoEvent_SetObjectiveValue(XGeoScriptEvent_SetObjectiveValue *a1) {
    unsigned long v1;
    float v2;
    long v3;
    v1 = a1->m_14;
    if ((v1 & 0xFFFF0000) == 0x42000000) {
        v2 = a1->m_18;
        if (v2 >= 0.0f) {
            v3 = (long)v2;
        } else {
            v3 = 0;
        }
        ((XObjectives *)gPlayerObjectives)->SetObjective(v1, v3);
    }
    return 0;
}
