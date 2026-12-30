// @match SetTriggerSpawnPos__4XAppR8EXVectorG7EXMapOn
// 0x801499E0, 204 bytes: XApp::SetTriggerSpawnPos(EXVector &, EXMapOn)
struct EXItemEnv;
struct EXMapOn;
struct EXVector;
struct S_v2;
struct S_v3;
struct S_v3_14C;
struct S_v4;
struct XApp;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct EXItemEnv {
    EXMapOn GetMapOn(EXVector &) const;
    long m_0[4];
};
struct EXMapOn {
    short m_0;
};
struct S_v2 {
    char pad_0[0x600];
    unsigned char m_600;
    char pad_601[0x134];
    unsigned char m_735;
};
struct S_v3 {
    char pad_0[0x14C];
    S_v3_14C *m_14C;
};
struct S_v3_14C {
    char pad_0[0x470];
    unsigned long m_470;
};
struct S_v4 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XApp {
    void SetTriggerSpawnPos(EXVector &, EXMapOn);
    char pad_0[0x208];
    float m_208;
    char pad_20C[0xC];
    short m_218;
    unsigned char m_21A;
};
extern "C" unsigned long gpGameWnd;
extern "C" unsigned long gpPlayerItem;
extern "C" EXItemEnv gTheItemEnv;
void XApp::SetTriggerSpawnPos(EXVector &a1, EXMapOn a2) {
    S_v2 *v2;
    S_v3 *v3;
    if (m_21A == 0) {
        return;
    }
    v2 = (S_v2 *)gpGameWnd;
    if (v2->m_600) {
        return;
    }
    if (v2->m_735) {
        v3 = (S_v3 *)gpPlayerItem;
        if (v3 != 0 && v3->m_14C->m_470 == 17) {
            return;
        }
    }
    *(EXVector *)((char *)this + 520) = a1;
    if ((short)a2.m_0 == -1) {
        EXMapOn l8 = gTheItemEnv.GetMapOn(a1);
        m_218 = l8.m_0;
        return;
    }
    m_218 = a2.m_0;
}
