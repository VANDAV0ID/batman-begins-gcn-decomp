// @match MoveDatums__11XDatumCacheR8EXVector
// 0x80155164, 120 bytes: XDatumCache::MoveDatums(EXVector &)
struct EXVector;
struct S_v3;
struct S_v8;
struct XDatumCache;
struct EXVector {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_v3 {
    char pad_0[0xC];
    unsigned long m_C;
};
struct S_v8 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XDatumCache {
    void MoveDatums(EXVector &);
    char pad_0[0x78];
    unsigned long m_78;
};
void XDatumCache::MoveDatums(EXVector &a1) {
    unsigned long v1;
    long v2;
    S_v3 *v3;
    long v4;
    unsigned long v5;
    float v6;
    float v7;
    S_v8 *v8;
    float v9;
    float v10;
    float v11;
    float v12;
    float v13;
    float v14;
    v1 = m_78;
    v2 = 0;
    if ((unsigned long)v2 >= v1) {
        return;
    }
    v3 = (S_v3 *)((char *)this + 96);
    v4 = 0;
    do {
        v5 = v3->m_C;
        v2 = v2 + 1;
        v6 = a1.m_0;
        v7 = *(float *)(v5 + v4);
        v8 = (S_v8 *)(v5 + v4);
        v9 = a1.m_4;
        v10 = a1.m_8;
        v11 = a1.m_C;
        v12 = v8->m_4;
        v13 = v8->m_8;
        v14 = v8->m_C;
        *(float *)(v5 + v4) = v7 + v6;
        v4 = v4 + 48;
        v8->m_4 = v12 + v9;
        v8->m_8 = v13 + v10;
        v8->m_C = v14 + v11;
    } while ((unsigned long)v2 < m_78);
}
