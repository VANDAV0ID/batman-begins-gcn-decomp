// @match DoEvent_OpenNetworkLink__23XItemHandler_BaseScriptSc
// 0x80175028, 208 bytes: XItemHandler_BaseScript::DoEvent_OpenNetworkLink(signed char)
struct EXMapOn;
struct EXVector;
struct S_XItemHandler_BaseScript_0;
struct S_v1;
struct XItemHandler_BaseScript;
struct XLevelNetwork;
struct XMapNetwork;
struct EXMapOn {
    short m_0;
};
struct S_XItemHandler_BaseScript_0 {
    char pad_0[0x154];
    unsigned long m_154;
};
struct S_v1 {
    char pad_0[0x50];
    short m_50;
};
struct XItemHandler_BaseScript {
    long DoEvent_OpenNetworkLink(signed char);
    S_XItemHandler_BaseScript_0 *m_0;
};
struct XLevelNetwork {
    long MapNetwork(signed char);
    long m_0[4];
};
struct XMapNetwork {
    long FindNearestNetworkLink(EXVector &, EXMapOn, long &, long &);
    void OpenWithinZoneLink(EXMapOn, long, signed char);
    void OpenZoneLink(EXMapOn, long, signed char);
};
extern "C" XLevelNetwork gLevelNetwork;
long XItemHandler_BaseScript::DoEvent_OpenNetworkLink(signed char a1) {
    long l12;
    long l16;
    S_v1 *v1;
    XMapNetwork *v2;
    long v3;
    long v4;
    v1 = (S_v1 *)m_0->m_154;
    if (v1) {
        v2 = (XMapNetwork *)gLevelNetwork.MapNetwork((signed char)(v1->m_50 >> 8));
        l12 = -1;
        l16 = -1;
        if (v2) {
            v2->FindNearestNetworkLink(*(EXVector *)((char *)v1 + 16), *(EXMapOn *)&v1->m_50, l12, l16);
            v3 = l12;
            if (v3 != -1) {
                v2->OpenWithinZoneLink(*(EXMapOn *)&v1->m_50, v3, a1);
            } else {
                v4 = l16;
                if (v4 != -1) {
                    v2->OpenZoneLink(*(EXMapOn *)&v1->m_50, v4, a1);
                }
            }
        }
    }
    return 0;
}
