// @match DoEvent_SetGameStat__23XItemHandler_BaseScriptP27XGeoScriptEvent_SetGameStat
// 0x80173B54, 232 bytes: XItemHandler_BaseScript::DoEvent_SetGameStat(XGeoScriptEvent_SetGameStat *)
struct XGameStats;
struct XGeoScriptEvent_SetGameStat;
struct XItemHandler_BaseScript;
struct XGameStats {
    void ModifyStat(unsigned long, long, unsigned char, signed char);
    long m_0[4];
};
struct XGeoScriptEvent_SetGameStat {
    char pad_0[0x14];
    unsigned long m_14;
    float m_18;
    unsigned long m_1C;
};
struct XItemHandler_BaseScript {
    long DoEvent_SetGameStat(XGeoScriptEvent_SetGameStat *);
};
extern "C" XGameStats gGameStats;
long XItemHandler_BaseScript::DoEvent_SetGameStat(XGeoScriptEvent_SetGameStat *a1) {
    unsigned long v1;
    unsigned long v2;
    long v3;
    unsigned long v4;
    unsigned long v5;
    v1 = a1->m_1C;
    v2 = a1->m_14;
    v3 = 0;
    v4 = (v1 >> 3) & 1;
    v5 = v1 & 7;
    switch (v2) {
    case 1225588736:
        v3 = 2;
        break;
    case 1225588737:
        v3 = 3;
        break;
    case 1225588739:
        v3 = 5;
        break;
    case 1225588740:
        v3 = 6;
        break;
    case 1225588738:
        v3 = 4;
        break;
    case 1225588741:
        v3 = 7;
    }
    if (v3) {
        gGameStats.ModifyStat(v3, (long)a1->m_18, (unsigned char)v5, (signed char)v4);
    }
    return 0;
}
