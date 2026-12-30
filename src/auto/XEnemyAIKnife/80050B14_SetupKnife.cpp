// @match SetupKnife__13XEnemyAIKnife
// 0x80050B14, 352 bytes: XEnemyAIKnife::SetupKnife(void)
struct EXGeoFile;
struct EXItem;
struct EXItemAnimator;
struct S_XEnemyAIKnife_14;
struct S_XEnemyAIKnife_4CC;
struct S_XEnemyAIKnife_4D0;
struct S_v1;
struct S_v10;
struct S_v2;
struct S_v6;
struct S_v7;
struct S_v9;
struct XBaseGameController;
struct XEnemyAIKnife;
struct XEnemyHelper;
struct XGeoFilesManager;
struct XWeaponInfo;
struct EXItem {
    void AddAnimator(EXItemAnimator *);
};
struct EXItemAnimator {
    static long CreateFrom(EXGeoFile *, unsigned long);
};
struct S_XEnemyAIKnife_14 {
    unsigned long m_0;
};
struct S_XEnemyAIKnife_4CC {
    char pad_0[0x8];
    signed char m_8;
};
struct S_XEnemyAIKnife_4D0 {
    unsigned long m_0;
};
struct S_v1 {
    char pad_0[0xC];
    short m_C;
    char pad_E[0x146];
    unsigned long m_154;
};
struct S_v10 {
    char pad_0[0x1F4];
    unsigned long m_1F4;
};
struct S_v2 {
    char pad_0[0x98];
    unsigned long m_98;
    unsigned long m_9C;
};
struct S_v6 {
    char pad_0[0x8];
    unsigned long m_8;
    char pad_C[0x8];
    unsigned long m_14;
};
struct S_v7 {
    char pad_0[0xC];
    short m_C;
    char pad_E[0x72];
    unsigned char m_80;
    char pad_81[0x1];
    unsigned char m_82;
    char pad_83[0x1];
    unsigned char m_84;
};
struct S_v9 {
    char pad_0[0x2C];
    unsigned long m_2C;
};
struct XEnemyAIKnife {
    void SetupKnife(void);
    char pad_0[0x14];
    S_XEnemyAIKnife_14 *m_14;
    char pad_18[0x4B4];
    S_XEnemyAIKnife_4CC *m_4CC;
    S_XEnemyAIKnife_4D0 *m_4D0;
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
void XEnemyAIKnife::SetupKnife(void) {
    S_v1 *v1;
    S_v2 *v2;
    long v3;
    unsigned long v4;
    unsigned long v5;
    S_v6 *v6;
    S_v7 *v7;
    long v8;
    S_v9 *v9;
    S_v10 *v10;
    v1 = (S_v1 *)m_14->m_0;
    if (v1 == 0) {
        return;
    }
    v2 = (S_v2 *)v1->m_154;
    if (v2 == 0) {
        return;
    }
    v3 = 1;
    if ((m_4D0->m_0 & 0x8000000) == 0) {
        v3 = 0;
    }
    if (v3) {
        v4 = v2->m_98;
    } else {
        v4 = v2->m_9C;
    }
    v5 = -1;
    if (v4 != 0x50000000) {
        v5 = v4;
    }
    v6 = (S_v6 *)XWeaponInfo::FindWeapon(v5);
    if (v6 == 0) {
        return;
    }
    m_5EC = v6->m_8;
    m_630 = v6->m_14;
    v7 = (S_v7 *)EXItemAnimator::CreateFrom((EXGeoFile *)gGeoFileManager.GetFile(0x1090017, 0), m_5EC);
    if (v7 == 0) {
        return;
    }
    v8 = 1;
    if ((m_4D0->m_0 & 0x80000000) == 0) {
        v8 = 0;
    }
    if (v8) {
        v7->m_C &= -2;
    }
    ((EXItem *)v1)->AddAnimator((EXItemAnimator *)v7);
    v9 = (S_v9 *)((char *)this + 1280);
    v1->m_C |= 4;
    v7->m_80 = 1;
    v7->m_84 = 0;
    v7->m_82 = 0;
    if (v9->m_2C == 0) {
        v9->m_2C = m_4CC->m_8 >> 1;
    }
    v10 = (S_v10 *)XEnemyHelper::GetHandler((XBaseGameController *)m_14);
    if (v10) {
        v10->m_1F4 = 2;
    }
    m_5E8 = 1;
}
