// @match GameScriptPositionAtPathNode__18XItemHandler_EnemyUl
// 0x8002A9B8, 200 bytes: XItemHandler_Enemy::GameScriptPositionAtPathNode(unsigned long)
struct EXVector;
struct S_l8;
struct S_v1;
struct S_v12;
struct S_v13;
struct S_v3;
struct S_v4;
struct S_v9;
struct XEnemyMobility;
struct XItemHandler_Enemy;
struct EXVector {
    EXVector(void) {}
    EXVector(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_l8 {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_v1 {
    char pad_0[0x10C];
    unsigned long m_10C;
    char pad_110[0x4];
    unsigned long m_114;
};
struct S_v12 {
    char pad_0[0x82];
    unsigned char m_82;
    char pad_83[0x4D];
    float m_D0;
};
struct S_v13 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v3 {
    char pad_0[0x2];
    short m_2;
};
struct S_v4 {
    char pad_0[0x4C];
    unsigned long m_4C;
};
struct S_v9 {
    char pad_0[0x4];
    float m_4;
    float m_8;
};
struct XEnemyMobility {
    long GetPath(void);
    char pad_0[0xFC];
    unsigned long m_FC;
    unsigned long m_100;
};
struct XItemHandler_Enemy {
    void GameScriptPositionAtPathNode(unsigned long);
    unsigned long m_0;
    char pad_4[0x3DC];
    unsigned long m_3E0;
};
inline char *RelGet(const void *p) { unsigned long o = *(unsigned long *)p; return o ? (char *)p + o : 0; }
void XItemHandler_Enemy::GameScriptPositionAtPathNode(unsigned long a1) {
    S_v1 *v1;
    XEnemyMobility *v2;
    S_v3 *v3;
    S_v4 *v4;
    long v6;
    long v8;
    S_v9 *v9;
    S_v12 *v12;
    v1 = (S_v1 *)m_3E0;
    v2 = (XEnemyMobility *)v1->m_114;
    if (v2 == 0) {
        return;
    }
    v3 = (S_v3 *)v1->m_10C;
    v4 = (S_v4 *)v2->GetPath();
    v6 = (long)RelGet((char *)v4 + 76);
    v8 = a1 * 40;
    v9 = (S_v9 *)(v6 + v8);
    if (v9 == 0) {
        return;
    }
    v3->m_2 = 1027;
    v2->m_FC = a1;
    v2->m_100 = a1;
    v12 = (S_v12 *)m_0;
    *(EXVector *)((char *)v12 + 208) = EXVector(*(float *)(v6 + v8), v9->m_4, v9->m_8, 0.0f);
    v12->m_82 = 0;
}
