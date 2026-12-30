// @match SetupSword__14XEnemyAI_Ninja
// 0x80050770, 312 bytes: XEnemyAI_Ninja::SetupSword(void)
struct EXGeoFile;
struct EXItem;
struct EXItemAnimator;
struct S_XEnemyAI_Ninja_14;
struct S_XEnemyAI_Ninja_4CC;
struct S_XEnemyAI_Ninja_4D0;
struct S_v1;
struct S_v2;
struct S_v5;
struct S_v6;
struct S_v8;
struct S_v9;
struct XBaseGameController;
struct XEnemyAI_Ninja;
struct XEnemyHelper;
struct XGeoFilesManager;
struct XWeaponInfo;
struct EXItem {
    void AddAnimator(EXItemAnimator *);
};
struct EXItemAnimator {
    static long CreateFrom(EXGeoFile *, unsigned long);
};
struct S_XEnemyAI_Ninja_14 {
    unsigned long m_0;
};
struct S_XEnemyAI_Ninja_4CC {
    char pad_0[0x8];
    signed char m_8;
};
struct S_XEnemyAI_Ninja_4D0 {
    unsigned long m_0;
};
struct S_v1 {
    char pad_0[0xC];
    short m_C;
    char pad_E[0x146];
    unsigned long m_154;
};
struct S_v2 {
    char pad_0[0x9C];
    unsigned long m_9C;
};
struct S_v5 {
    char pad_0[0x8];
    unsigned long m_8;
    char pad_C[0x8];
    unsigned long m_14;
};
struct S_v6 {
    char pad_0[0xC];
    short m_C;
    char pad_E[0x72];
    unsigned char m_80;
    char pad_81[0x1];
    unsigned char m_82;
    char pad_83[0x1];
    unsigned char m_84;
};
struct S_v8 {
    char pad_0[0x2C];
    unsigned long m_2C;
};
struct S_v9 {
    char pad_0[0x1F4];
    unsigned long m_1F4;
};
struct XEnemyAI_Ninja {
    void SetupSword(void);
    char pad_0[0x14];
    S_XEnemyAI_Ninja_14 *m_14;
    char pad_18[0x4B4];
    S_XEnemyAI_Ninja_4CC *m_4CC;
    S_XEnemyAI_Ninja_4D0 *m_4D0;
    char pad_4D4[0x114];
    unsigned char m_5E8;
    char pad_5E9[0x3];
    unsigned long m_5EC;
    char pad_5F0[0x40];
    unsigned long m_630;
};
struct XEnemyHelper {
    static long GetHandler(XBaseGameController *);
};
struct XGeoFilesManager {
    long GetFile(unsigned long, unsigned long);
    long m_0[4];
};
struct XWeaponInfo {
    static long FindWeapon(unsigned long);
};
extern "C" XGeoFilesManager gGeoFileManager;
void XEnemyAI_Ninja::SetupSword(void) {
    S_v1 *v1;
    S_v2 *v2;
    unsigned long v3;
    unsigned long v4;
    S_v5 *v5;
    S_v6 *v6;
    long v7;
    S_v8 *v8;
    S_v9 *v9;
    v1 = (S_v1 *)m_14->m_0;
    if (v1 == 0) {
        return;
    }
    v2 = (S_v2 *)v1->m_154;
    if (v2 == 0) {
        return;
    }
    v3 = v2->m_9C;
    v4 = -1;
    if (v3 != 0x50000000) {
        v4 = v3;
    }
    v5 = (S_v5 *)XWeaponInfo::FindWeapon(v4);
    if (v5 == 0) {
        return;
    }
    m_5EC = v5->m_8;
    m_630 = v5->m_14;
    v6 = (S_v6 *)EXItemAnimator::CreateFrom((EXGeoFile *)gGeoFileManager.GetFile(0x1090017, 0), m_5EC);
    if (v6 == 0) {
        return;
    }
    v7 = 1;
    if ((m_4D0->m_0 & 0x80000000) == 0) {
        v7 = 0;
    }
    if (v7) {
        v6->m_C &= -2;
    }
    ((EXItem *)v1)->AddAnimator((EXItemAnimator *)v6);
    v8 = (S_v8 *)((char *)this + 1280);
    v1->m_C |= 4;
    v6->m_80 = 1;
    v6->m_84 = 0;
    v6->m_82 = 0;
    if (v8->m_2C == 0) {
        v8->m_2C = m_4CC->m_8 >> 1;
    }
    v9 = (S_v9 *)XEnemyHelper::GetHandler((XBaseGameController *)m_14);
    if (v9) {
        v9->m_1F4 = 3;
    }
    m_5E8 = 1;
}
