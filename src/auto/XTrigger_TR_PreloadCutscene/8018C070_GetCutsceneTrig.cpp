// @match GetCutsceneTrig__27XTrigger_TR_PreloadCutscene
// 0x8018C070, 188 bytes: XTrigger_TR_PreloadCutscene::GetCutsceneTrig(void)
struct S_v1;
struct S_v4;
struct XTrigger;
struct XTrigger_TR_PreloadCutscene;
struct S_v1 {
    char pad_0[0x5C];
    unsigned long m_5C;
};
struct S_v4 {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x54];
    unsigned long m_5C;
    char pad_60[0x14];
    unsigned long m_74;
};
struct XTrigger {
    long GetLinkTrigger(unsigned long) const;
};
struct XTrigger_TR_PreloadCutscene {
    S_v1 *GetCutsceneTrig(void);
    char pad_0[0xAC];
    unsigned long m_AC;
};
extern "C" unsigned long lbl_80391A70[];
S_v1 *XTrigger_TR_PreloadCutscene::GetCutsceneTrig(void) {
    S_v1 *v1;
    unsigned long v2;
    unsigned long v3;
    S_v4 *v4;
    v1 = (S_v1 *)((XTrigger *)this)->GetLinkTrigger(0);
    if (v1 != 0 && v1->m_5C == 0x1F000003) {
        return v1;
    }
    v2 = m_AC;
    v3 = 0;
    if ((v2 & 0xFF000000) == 0x4000000 && (unsigned short)v2 != 0) {
        v3 = v2;
    }
    if (v3) {
        v4 = (S_v4 *)lbl_80391A70[0];
        while (v4) {
            if (v4->m_5C == 0x1F000003 && v4->m_74 == v3) {
                return (S_v1 *)v4;
            }
            v4 = (S_v4 *)v4->m_4;
        }
    }
    return 0;
}
