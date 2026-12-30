// @match GetThreadFromItem__C21EXItemAnimator_ScriptP10EXBaseItem
// 0x802248C0, 56 bytes: EXItemAnimator_Script::GetThreadFromItem(EXBaseItem *) const
struct EXBaseItem;
struct EXItemAnimator_Script;
struct S_v3;
struct EXItemAnimator_Script {
    S_v3 *GetThreadFromItem(EXBaseItem *) const;
    char pad_0[0x110];
    unsigned long m_110;
    char pad_114[0x10];
    unsigned char m_124;
};
struct S_v3 {
    char pad_0[0x8];
    unsigned long m_8;
};
S_v3 *EXItemAnimator_Script::GetThreadFromItem(EXBaseItem *a1) const {
    unsigned char v1;
    long v2;
    S_v3 *v3;
    v1 = m_124;
    v2 = 0;
    v3 = (S_v3 *)m_110;
    while (v2 < v1) {
        if ((long)v3->m_8 == (long)a1) {
            return v3;
        }
        v2 = v2 + 1;
        v3 = (S_v3 *)((char *)v3 + 32);
    }
    return 0;
}
