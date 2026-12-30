// @match FindEntranceTrig__11XTrigger_PLScl
// 0x80196B40, 124 bytes: XTrigger_PL::FindEntranceTrig(signed char, long)
struct S_v1;
struct XTrigger_PL;
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x48];
    short m_50;
    char pad_52[0x6];
    unsigned long m_58;
    char pad_5C[0x8];
    unsigned long m_64;
    char pad_68[0x14];
    unsigned long m_7C;
};
struct XTrigger_PL {
    static S_v1 *FindEntranceTrig(signed char, long);
};
extern "C" char gTheItemEnv[];
S_v1 *XTrigger_PL::FindEntranceTrig(signed char a1, long a2) {
    S_v1 *v1;
    long v2;
    long b1 = a1;
    v1 = (S_v1 *)*(unsigned long *)(gTheItemEnv + 176);
    while (v1) {
        if ((v1->m_58 == 0x1E000003 && (b1 == -1 || v1->m_50 >> 8 == b1)) && v1->m_7C == a2) {
            v2 = 1;
            if ((v1->m_64 & 1) == 0) {
                v2 = 0;
            }
            if (v2 == 0) {
                return v1;
            }
        }
        v1 = (S_v1 *)v1->m_4;
    }
    return 0;
}
