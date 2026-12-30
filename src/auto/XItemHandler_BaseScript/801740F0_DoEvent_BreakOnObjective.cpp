// @match DoEvent_BreakOnObjective__23XItemHandler_BaseScriptP32XGeoScriptEvent_BreakOnObjective
// 0x801740F0, 240 bytes: XItemHandler_BaseScript::DoEvent_BreakOnObjective(XGeoScriptEvent_BreakOnObjective *)
struct XGeoScriptEvent_BreakOnObjective;
struct XItemHandler_BaseScript;
struct XObjectives;
struct XGeoScriptEvent_BreakOnObjective {
    char pad_0[0x14];
    unsigned long m_14;
    unsigned long m_18;
    float m_1C;
};
struct XItemHandler_BaseScript {
    long DoEvent_BreakOnObjective(XGeoScriptEvent_BreakOnObjective *);
    char pad_0[0x3EC];
    unsigned long m_3EC;
};
struct XObjectives {
    long GetObjectiveValue(unsigned long, unsigned long) const;
};
extern "C" char gPlayerObjectives[];
long XItemHandler_BaseScript::DoEvent_BreakOnObjective(XGeoScriptEvent_BreakOnObjective *a1) {
    long v1;
    unsigned long v2;
    long v3;
    long v4;
    v1 = ((XObjectives *)gPlayerObjectives)->GetObjectiveValue(a1->m_14, 0);
    v2 = a1->m_18;
    v3 = v1;
    v4 = (long)(a1->m_1C + 0.01f);
    if (v2 != 0x410D0002) {
        if (v2 <= 0x410D0002) {
            if (v2 == 0x410D0001) {
                goto L7;
            }
            goto L15;
        }
        if (v2 == 0x410D0003) {
            goto L13;
        }
        if (v2 == 0x410D0004) {
            goto L9;
        }
        goto L15;
L7:;
        if (v3 != v4) {
            goto L15;
        }
        goto L14;
L9:;
        if (v3 == v4) {
            goto L15;
        }
        goto L14;
    }
    if ((unsigned long)v3 >= v4) {
        goto L15;
    }
    goto L14;
L13:;
    if ((unsigned long)v3 > v4) {
L14:;
        m_3EC |= 8;
    }
L15:;
    return 0;
}
