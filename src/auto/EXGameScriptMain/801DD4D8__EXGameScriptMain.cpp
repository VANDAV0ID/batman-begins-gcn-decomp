// @match _._16EXGameScriptMain
// 0x801DD4D8, 244 bytes: EXGameScriptMain::~EXGameScriptMain(void)
struct EXGameScriptMain;
struct S_EXGameScriptMain_88;
struct S_v2;
struct S_v2_0;
struct S_v3;
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
struct S_EXGameScriptMain_88 {
    char pad_0[0x6];
    unsigned char m_6;
};
struct S_v2 {
    S_v2_0 *m_0;
};
struct S_v2_0 {
    char pad_0[0x10];
    unsigned long m_10;
};
struct S_v3 {
    char pad_0[0x10];
    unsigned long m_10;
    char pad_14[0x40];
    unsigned char m_54;
};
struct EXGameScriptMain {
    ~EXGameScriptMain(void);
    static unsigned long m_IsInteracting;
    char pad_0[0x20];
    unsigned long m_20;
    char pad_24[0x50];
    unsigned long m_74;
    char pad_78[0x10];
    S_EXGameScriptMain_88 *m_88;
    char pad_8C[0x4];
    unsigned long m_90;
    char pad_94[0x20];
    S_v2_0 *m_B4[16];
    char pad_F4[0x28];
    virtual void vf_008(void);
};
void EXFree(void *);
EXGameScriptMain::~EXGameScriptMain(void) {
    long v1;
    S_v3 *v3;
    unsigned long v4;
    unsigned long v5;
    unsigned long v6;
    unsigned long v7;
    v1 = 0;
    while ((unsigned long)v1 <= 15) {
        v3 = (S_v3 *)m_B4[v1];
        if (v3) {
            if (v3->m_54 == m_88->m_6) {
                EXGameScriptMain::m_IsInteracting = 0;
            }
            v4 = v3->m_10;
            if (v4) {
                EXFree((void *)v4);
                m_B4[v1]->m_10 = 0;
            }
            EXFree((void *)m_B4[v1]);
            m_B4[v1] = 0;
        }
        v1 = v1 + 1;
    }
    v5 = m_90;
    if (v5) {
        EXFree((void *)v5);
        m_90 = 0;
    }
    v6 = m_20;
    if (v6) {
        EXFree((void *)v6);
        m_20 = 0;
    }
    v7 = m_74;
    if (v7) {
        EXFree((void *)v7);
    }
    m_74 = 0;
}
