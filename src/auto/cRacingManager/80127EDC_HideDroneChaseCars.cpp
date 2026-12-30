// @match HideDroneChaseCars__14cRacingManager
// 0x80127EDC, 140 bytes: cRacingManager::HideDroneChaseCars(void)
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
    short m_C;
};
struct S_v5 {
    unsigned long m_0;
};
struct S_v6 {
    unsigned long m_0;
};
struct S_v7 {
    char pad_0[0xC];
    short m_C;
};
struct cRacingManager {
    void HideDroneChaseCars(void);
    unsigned long m_0;
    char pad_4[0x18];
    unsigned long m_1C;
};
void cRacingManager::HideDroneChaseCars(void) {
    S_v1 *v1;
    S_v2 *v2;
    S_v3 *v3;
    long v4;
    S_v5 *v5;
    S_v6 *v6;
    S_v7 *v7;
    v1 = (S_v1 *)m_0;
    while (v1) {
        v2 = (S_v2 *)v1->m_8;
        if (v2) {
            v3 = (S_v3 *)v2->m_0;
            if (v3) {
                v3->m_C &= -2;
            }
        }
        v1 = (S_v1 *)v1->m_4;
    }
    v4 = 0;
    if (v4 >= (long)m_1C) {
        return;
    }
    v5 = (S_v5 *)((char *)this + 32);
    do {
        v6 = (S_v6 *)v5->m_0;
        v5 = (S_v5 *)((char *)v5 + 4);
        if (v6) {
            v7 = (S_v7 *)v6->m_0;
            if (v7) {
                v7->m_C &= -2;
            }
        }
        v4 = v4 + 1;
    } while (v4 < (long)m_1C);
}
