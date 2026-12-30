// @match IsReadyForNewFade__18AudioStreamManager
// 0x802D9AAC, 72 bytes: AudioStreamManager::IsReadyForNewFade(void)
struct AudioStreamManager;
struct S_v1;
struct S_v2;
struct AudioStreamManager {
    signed char IsReadyForNewFade(void);
    char pad_0[0x3AC];
    unsigned long m_3AC;
    unsigned long m_3B0;
    unsigned long m_3B4;
};
struct S_v1 {
    char pad_0[0x1C];
    unsigned char m_1C;
};
struct S_v2 {
    char pad_0[0x1C];
    unsigned char m_1C;
};
signed char AudioStreamManager::IsReadyForNewFade(void) {
    S_v1 *v1;
    S_v2 *v2;
    unsigned long v3;
    v1 = (S_v1 *)m_3B0;
    if (v1 == 0 || v1->m_1C == 0) {
        v2 = (S_v2 *)m_3B4;
        if (v2 == 0 || v2->m_1C == 0) {
            goto L5;
        }
    }
    return 0;
L5:;
    v3 = m_3AC;
    return v3 == 0;
}
