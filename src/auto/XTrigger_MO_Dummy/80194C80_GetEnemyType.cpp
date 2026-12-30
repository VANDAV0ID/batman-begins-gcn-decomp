// @match GetEnemyType__17XTrigger_MO_Dummy
// 0x80194C80, 92 bytes: XTrigger_MO_Dummy::GetEnemyType(void)
struct S_XTrigger_MO_Dummy_130;
struct S_v1;
struct XTrigger_MO_Dummy;
struct S_XTrigger_MO_Dummy_130 {
    char pad_0[0x4];
    unsigned long m_4;
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
};
struct XTrigger_MO_Dummy {
    char *GetEnemyType(void);
    char pad_0[0x80];
    unsigned long m_80;
    char pad_84[0xAC];
    S_XTrigger_MO_Dummy_130 *m_130;
};
extern "C" char gEnemyType_Lookup[];
char *XTrigger_MO_Dummy::GetEnemyType(void) {
    S_v1 *v1;
    unsigned long v2;
    if ((m_80 & 0x2000000)) {
        return gEnemyType_Lookup;
    }
    v1 = (S_v1 *)gEnemyType_Lookup;
    if (v1->m_4 != -1) {
        v2 = m_130->m_4;
        do {
            if (v1->m_4 == v2) {
                return (char *)v1;
            }
            v1 = (S_v1 *)((char *)v1 + 40);
        } while (v1->m_4 != -1);
    }
    return 0;
}
