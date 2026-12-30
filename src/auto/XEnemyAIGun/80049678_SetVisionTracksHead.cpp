// @match SetVisionTracksHead__11XEnemyAIGunSc
// 0x80049678, 100 bytes: XEnemyAIGun::SetVisionTracksHead(signed char)
struct S_v1;
struct XBaseGameController;
struct XEnemyAIGun;
struct XEnemyHelper;
struct S_v1 {
    char pad_0[0x80];
    unsigned long m_80;
};
struct XEnemyAIGun {
    void SetVisionTracksHead(signed char);
    char pad_0[0x14];
    XBaseGameController *m_14;
    char pad_18[0x620];
    unsigned char m_638;
};
struct XEnemyHelper {
    static long GetTrigger(XBaseGameController *);
};
void XEnemyAIGun::SetVisionTracksHead(signed char a1) {
    S_v1 *v1;
    unsigned long v2;
    if (m_638) {
        return;
    }
    v1 = (S_v1 *)XEnemyHelper::GetTrigger(m_14);
    if (v1 == 0) {
        return;
    }
    if (a1) {
        v2 = v1->m_80 | 0x1000000;
    } else {
        v2 = v1->m_80 & 0xFEFFFFFF;
    }
    v1->m_80 = v2;
}
