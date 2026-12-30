// @match Add__t11EXDataArray2Z17XAICombatPositionZR17XAICombatPositionR17XAICombatPositioni
// 0x8030BE14, 180 bytes: EXDataArray<XAICombatPosition, XAICombatPosition &>::Add(XAICombatPosition &, int)
struct S_v10;
struct S_v12;
struct S_v5;
struct XAICombatPosition;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<XAICombatPosition, XAICombatPosition &> {
    unsigned long Add(XAICombatPosition &, int);
    void GrowArray(int);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
    unsigned long m_C;
};
struct S_v10 {
    char pad_0[0x8];
    float m_8;
};
struct S_v12 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v5 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XAICombatPosition {
    unsigned long m_0;
    char pad_4[0x4];
    float m_8;
};
unsigned long EXDataArray<XAICombatPosition, XAICombatPosition &>::Add(XAICombatPosition &a1, int a2) {
    unsigned long v1;
    unsigned long v2;
    long v3;
    long v4;
    S_v5 *v5;
    unsigned long v6;
    unsigned long v7;
    unsigned long v8;
    long v9;
    S_v10 *v10;
    float v11;
    S_v12 *v12;
    float v13;
    float v14;
    float v15;
    unsigned long v16;
    v1 = m_8;
    v2 = m_0;
    v3 = v1 + a2;
    if (v3 > (long)v2) {
        GrowArray(v3);
    }
    v4 = 0;
    if (v4 < a2) {
        v5 = (S_v5 *)((char *)&a1 + 8);
        while (v4 < a2) {
            v6 = m_8;
            v7 = m_C;
            v8 = a1.m_0;
            v9 = (v6 + v4) * 24;
            v4 = v4 + 1;
            *(unsigned long *)(v9 + v7) = v8;
            v10 = (S_v10 *)(v9 + v7);
            v11 = a1.m_8;
            v12 = (S_v12 *)((char *)v10 + 8);
            v13 = v5->m_4;
            v14 = v5->m_8;
            v15 = v5->m_C;
            v10->m_8 = v11;
            v12->m_4 = v13;
            v12->m_8 = v14;
            v12->m_C = v15;
        }
    }
    v16 = m_8;
    m_8 = v16 + a2;
    return v1;
}
