// @match GetScriptTime__18XItemHandler_EnemyUs
// 0x80025758, 288 bytes: XItemHandler_Enemy::GetScriptTime(unsigned short)
struct EXGeoFile;
struct S_XItemHandler_Enemy_0;
struct S_v10;
struct S_v3;
struct S_v4;
struct S_v9;
struct XEnemyAnimInfo;
struct XItemHandler_Enemy;
struct EXGeoFile {
    static long GetGeoFile(unsigned long);
};
struct S_XItemHandler_Enemy_0 {
    char pad_0[0x1C];
    unsigned long m_1C;
};
struct S_v10 {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x4];
    float m_C;
};
struct S_v3 {
    char pad_0[0x20];
    unsigned long m_20;
};
struct S_v4 {
    char pad_0[0x6C];
    unsigned long m_6C;
};
struct S_v9 {
    char pad_0[0xC];
    unsigned long m_C;
};
struct XEnemyAnimInfo {
    static long Convert(unsigned long, unsigned long, unsigned long);
};
struct XItemHandler_Enemy {
    float GetScriptTime(unsigned short);
    S_XItemHandler_Enemy_0 *m_0;
};
long EXGeoCommonArray_FindIndex(unsigned long, void *, unsigned long);
float XItemHandler_Enemy::GetScriptTime(unsigned short a1) {
    float v1;
    long v2;
    S_v3 *v3;
    S_v4 *v4;
    long v5;
    unsigned long v6;
    char *v7;
    long v8;
    S_v9 *v9;
    S_v10 *v10;
    v1 = 0.0f;
    v2 = 0;
    while ((unsigned long)v2 <= 1) {
        if (v2 == 0) {
            v3 = (S_v3 *)m_0->m_1C;
        } else {
            v3 = (S_v3 *)EXGeoFile::GetGeoFile(0x18C0002);
        }
        if (v3) {
            v4 = (S_v4 *)v3->m_20;
            if (v4) {
                v5 = EXGeoCommonArray_FindIndex(XEnemyAnimInfo::Convert(a1, 0, 3), (void *)((char *)v4 + 104), 16);
                if (v5 >= 0) {
                    v6 = v4->m_6C;
                    v7 = (char *)v4 + 108;
                    v8 = 0;
                    if (v6) {
                        v8 = (long)(v7 + v6);
                    }
                    v9 = (S_v9 *)(v8 + (v5 << 4));
                } else {
                    v9 = 0;
                }
                if (v9) {
                    v10 = (S_v10 *)v9->m_C;
                } else {
                    v10 = 0;
                }
                if (v10) {
                    v1 = (float)(double)(unsigned long)v10->m_4 / v10->m_C;
                    break;
                }
            }
        }
        v2 = v2 + 1;
    }
    return v1;
}
