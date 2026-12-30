// @match DoEvent_ClosePortal__23XItemHandler_BaseScript
// 0x801723C4, 404 bytes: XItemHandler_BaseScript::DoEvent_ClosePortal(void)
struct EXGeoMap;
struct EXGeoPortal;
struct EXItemEnv;
struct EXVector;
struct S_XItemHandler_BaseScript_0;
struct S_v1;
struct S_v6;
struct S_v9;
struct XItemHandler_BaseScript;
struct ex;
struct EXVector {
    long m_0[4];
};
struct EXGeoMap {
    long GetPortalIndex(EXVector &) const;
    long GetPortal(long) const;
};
struct EXGeoPortal {
    float DistanceTo(EXVector &, EXVector &) const;
};
struct EXItemEnv {
    long GetGeoMap(signed char) const;
    long m_0[4];
};
struct S_XItemHandler_BaseScript_0 {
    char pad_0[0xC];
    short m_C;
    char pad_E[0xC2];
    float m_D0;
    float m_D4;
    float m_D8;
    char pad_DC[0x78];
    unsigned long m_154;
    char pad_158[0x4];
    short m_15C;
    short m_15E;
};
struct S_v1 {
    char pad_0[0xC];
    unsigned short m_C;
    char pad_E[0x146];
    unsigned long m_154;
    char pad_158[0x4];
    short m_15C;
};
struct S_v6 {
    char pad_0[0x64];
    unsigned long m_64;
};
struct S_v9 {
    char pad_0[0x4];
    short m_4;
};
struct XItemHandler_BaseScript {
    long DoEvent_ClosePortal(void);
    S_XItemHandler_BaseScript_0 *m_0;
};
struct ex {
    static void fd(float);
};
extern "C" EXItemEnv gTheItemEnv;
long XItemHandler_BaseScript::DoEvent_ClosePortal(void) {
    EXVector l8;
    S_v1 *v1;
    EXGeoMap *v2;
    short v3;
    S_XItemHandler_BaseScript_0 *v4;
    long v5;
    S_v6 *v6;
    unsigned long v7;
    S_XItemHandler_BaseScript_0 *v8;
    S_v9 *v9;
    v1 = (S_v1 *)m_0;
    if (v1->m_154) {
        if ((v1->m_C & 64) == 0) {
            v2 = (EXGeoMap *)gTheItemEnv.GetGeoMap((signed char)(v1->m_15C >> 8));
            v3 = (short)v2->GetPortalIndex(*(EXVector *)((char *)m_0 + 208));
            if (((EXGeoPortal *)v2->GetPortal(v3))->DistanceTo(*(EXVector *)((char *)m_0 + 208), l8) > 1.0f) {
                ex::fd(m_0->m_D0);
                ex::fd(m_0->m_D4);
                ex::fd(m_0->m_D8);
                goto L12;
            }
            m_0->m_15E = v3;
            v4 = m_0;
            v4->m_C |= 64;
            ex::fd(m_0->m_D0);
            ex::fd(m_0->m_D4);
            ex::fd(m_0->m_D8);
            v5 = 1;
            v6 = (S_v6 *)m_0->m_154;
            v7 = v6->m_64;
            if ((v7 & 64) == 0) {
                v5 = 0;
            }
            if (v5) {
                v6->m_64 = v7 & -65;
            }
        }
        v8 = m_0;
        if (v8->m_15E > -1) {
            v9 = (S_v9 *)((EXGeoMap *)gTheItemEnv.GetGeoMap((signed char)(v8->m_15C >> 8)))->GetPortal(m_0->m_15E);
            if (v9 == 0) {
                goto L12;
            }
            v9->m_4 |= 1;
        } else {
            ex::fd(v8->m_D0);
            ex::fd(m_0->m_D4);
            ex::fd(m_0->m_D8);
        }
    }
L12:;
    return 0;
}
