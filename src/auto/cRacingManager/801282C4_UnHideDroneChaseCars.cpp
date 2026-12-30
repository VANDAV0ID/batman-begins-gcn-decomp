// @match UnHideDroneChaseCars__14cRacingManager
// 0x801282C4, 156 bytes: cRacingManager::UnHideDroneChaseCars(void)
struct S_v1;
struct S_v2;
struct S_v3;
struct S_v5;
struct S_v6;
struct S_v7;
struct cRacingManager;
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
struct S_v2 {
    unsigned long m_0;
};
struct S_v3 {
    char pad_0[0xC];
    unsigned short m_C;
    char pad_E[0x74];
    unsigned char m_82;
};
struct S_v5 {
    unsigned long m_0;
};
struct S_v6 {
    unsigned long m_0;
};
struct S_v7 {
    char pad_0[0xC];
    unsigned short m_C;
    char pad_E[0x74];
    unsigned char m_82;
};
struct cRacingManager {
    void UnHideDroneChaseCars(void);
    unsigned long m_0;
    char pad_4[0x18];
    unsigned long m_1C;
    unsigned long m_20[1];
};
void cRacingManager::UnHideDroneChaseCars(void) {
    S_v1 *v1;
    S_v2 *v2;
    S_v3 *v3;
    long v4;
    S_v6 *v6;
    S_v7 *v7;
    v1 = (S_v1 *)m_0;
    while (v1) {
        v2 = (S_v2 *)v1->m_8;
        if (v2) {
            v3 = (S_v3 *)v2->m_0;
            if (v3) {
                v3->m_82 = 0;
                v3->m_C |= 1;
            }
        }
        v1 = (S_v1 *)v1->m_4;
    }
    v4 = 0;
    while (v4 < (long)m_1C) {
        v6 = (S_v6 *)m_20[v4];
        if (v6) {
            v7 = (S_v7 *)v6->m_0;
            if (v7) {
                v7->m_82 = 0;
                v7->m_C |= 1;
            }
        }
        v4 = v4 + 1;
    }
}
