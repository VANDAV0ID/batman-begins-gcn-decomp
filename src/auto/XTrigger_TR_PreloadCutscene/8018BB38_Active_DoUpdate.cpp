// @match Active_DoUpdate__27XTrigger_TR_PreloadCutscene
// 0x8018BB38, 220 bytes: XTrigger_TR_PreloadCutscene::Active_DoUpdate(void)
struct S_v1;
struct XTrigger_TR_Preload;
struct XTrigger_TR_PreloadCutscene;
struct S_v1 {
    char pad_0[0x68];
    unsigned long m_68;
    char pad_6C[0x14];
    unsigned long m_80;
};
struct XTrigger_TR_Preload {
    void DoRelease(void);
};
struct XTrigger_TR_PreloadCutscene {
    long Active_DoUpdate(void);
    long GetCutsceneTrig(void);
    char pad_0[0x64];
    unsigned long m_64;
    char pad_68[0xD8];
    unsigned long m_140;
};
long XTrigger_TR_PreloadCutscene::Active_DoUpdate(void) {
    S_v1 *v1;
    unsigned long v2;
    long v3;
    long v4;
    long v5;
    v1 = (S_v1 *)GetCutsceneTrig();
    if (v1) {
        v2 = v1->m_80;
        v3 = 1;
        if ((v2 & 0x10000) == 0) {
            v3 = 0;
        }
        if (v3) {
            v4 = 1;
            if ((v2 & 1) == 0) {
                v4 = 0;
            }
            if (v4) {
                ((XTrigger_TR_Preload *)this)->DoRelease();
                v1->m_68 &= 0xFFFBFFFF;
                m_140 = 0;
                m_64 |= 1;
                return 1;
            }
        }
        v5 = 1;
        if ((v1->m_68 & 0x80000) == 0) {
            v5 = 0;
        }
        if (v5) {
            ((XTrigger_TR_Preload *)this)->DoRelease();
            v1->m_68 &= 0xFFF3FFFF;
            m_140 = 0;
            return 1;
        }
    }
    return 3;
}
