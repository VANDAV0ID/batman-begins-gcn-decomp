// @match GetPathNode__14XEnemyMobility
// 0x80036350, 116 bytes: XEnemyMobility::GetPathNode(void)
struct S_v1;
struct XEnemyMobility;
struct S_v1 {
    char pad_0[0x48];
    unsigned long m_48;
    unsigned long m_4C;
};
struct XEnemyMobility {
    long GetPathNode(void);
    long GetPath(void);
    char pad_0[0xFC];
    unsigned long m_FC;
};
long XEnemyMobility::GetPathNode(void) {
    S_v1 *v1;
    unsigned long v2;
    unsigned long v3;
    long v4;
    char *v5;
    v1 = (S_v1 *)GetPath();
    if (v1) {
        v2 = m_FC;
        if ((long)v2 >= 0 && (long)v2 < (long)v1->m_48) {
            goto L4;
        }
    }
    return 0;
L4:;
    v3 = v1->m_4C;
    v4 = 0;
    v5 = (char *)v1 + 76;
    if (v3) {
        v4 = (long)(v5 + v3);
    }
    return v4 + v2 * 40;
}
