// @match FindRacingLevelBarrierTrigger__14cRacingManageri
// 0x80124F6C, 104 bytes: cRacingManager::FindRacingLevelBarrierTrigger(int)
struct S_o0_C0;
struct S_v4;
struct S_v5;
struct cRacingManager;
template <class T> inline T *Sub(char *p, long n) { return (T *)(p + n); }
struct S_o0_C0 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct S_v4 {
    unsigned long m_0;
};
struct S_v5 {
    char pad_0[0x5C];
    unsigned long m_5C;
    char pad_60[0x20];
    unsigned long m_80;
};
struct cRacingManager {
    S_v5 *FindRacingLevelBarrierTrigger(int);
};
extern "C" char gTheItemEnv[];
S_v5 *cRacingManager::FindRacingLevelBarrierTrigger(int a1) {
    long v1;
    S_o0_C0 *v2;
    S_v5 *v5;
    v1 = 0;
    v2 = Sub<S_o0_C0>((char *)gTheItemEnv, 192);
    while (v1 < (long)v2->m_8) {
        v5 = (S_v5 *)((unsigned long *)v2->m_C)[v1];
        if ((v5 != 0 && v5->m_5C == 0x1F000065) && v5->m_80 == a1) {
            return v5;
        }
        v1 = v1 + 1;
    }
    return 0;
}
