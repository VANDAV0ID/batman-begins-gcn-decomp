// @match DropWeapon__14XEnemyAI_Ninja
// 0x800508A8, 172 bytes: XEnemyAI_Ninja::DropWeapon(void)
struct S_l12;
struct S_l8;
struct S_v1;
struct S_v4;
struct S_v8;
struct XBaseGameController;
struct XEnemyAIWeapon;
struct XEnemyAI_Ninja;
struct XEnemyHelper;
template <class T> inline const T &Max(const T &a, const T &b) { if (a >= b) return a; return b; }
struct S_l12 {
    unsigned long m_0;
    char pad_4[0x4];
};
struct S_l8 {
    unsigned long m_0;
};
struct S_v1 {
    char pad_0[0x98];
    unsigned long m_98;
};
struct S_v4 {
    char pad_0[0x2C];
    unsigned long m_2C;
};
struct S_v8 {
    unsigned long m_0;
};
struct XEnemyAIWeapon {
    void DropWeapon(void);
};
struct XEnemyAI_Ninja {
    void DropWeapon(void);
    char pad_0[0x14];
    XBaseGameController *m_14;
    char pad_18[0x4B8];
    unsigned long m_4D0;
    char pad_4D4[0x114];
    unsigned char m_5E8;
};
struct XEnemyHelper {
    static long GetMOTrigger(XBaseGameController *);
};
void XEnemyAI_Ninja::DropWeapon(void) {
    S_l8 l8;
    S_l12 l12;
    S_v1 *v1;
    unsigned long v2;
    unsigned long v3;
    S_v4 *v4;
    S_v8 *v8;
    if (m_5E8 == 0) {
        return;
    }
    ((XEnemyAIWeapon *)this)->DropWeapon();
    v1 = (S_v1 *)XEnemyHelper::GetMOTrigger(m_14);
    if (v1 == 0) {
        return;
    }
    v2 = v1->m_98;
    v3 = -1;
    if (v2 != 0x50000000) {
        v3 = v2;
    }
    if (v3 == -1) {
        return;
    }
    v4 = (S_v4 *)((char *)this + 1280);
    v4->m_2C = Max<long>(1, v4->m_2C + -2);
    v8 = (S_v8 *)m_4D0;
    v8->m_0 |= 0x8000000;
}
