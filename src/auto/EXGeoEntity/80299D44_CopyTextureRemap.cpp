// @match CopyTextureRemap__11EXGeoEntityP9EXGDiData
// 0x80299D44, 176 bytes: EXGeoEntity::CopyTextureRemap(EXGDiData *)
struct EXGDiData;
struct EXGeoEntity;
struct EXMemHeap;
struct S_v2;
struct EXGDiData {
    char pad_0[0x18];
    unsigned long m_18;
};
struct EXGeoEntity {
    long CopyTextureRemap(EXGDiData *);
    char pad_0[0x54];
    unsigned long m_54;
};
struct EXMemHeap {
    long _EXCacheDel(unsigned int, unsigned short, unsigned short, void **, unsigned long);
};
struct S_v2 {
    unsigned short m_0;
};
extern "C" EXMemHeap *lbl_803A95F4[];
long EXGeoEntity::CopyTextureRemap(EXGDiData *a1) {
    unsigned long v1;
    S_v2 *v2;
    char *v3;
    long v4;
    long v5;
    long v6;
    if (a1->m_18) {
        v1 = m_54;
        v2 = 0;
        v3 = (char *)this + 84;
        if (v1) {
            v2 = (S_v2 *)(v3 + v1);
        }
        v4 = lbl_803A95F4[0]->_EXCacheDel(v2->m_0 << 2, 3, 0, 0, 1);
        v5 = 0;
        if ((unsigned long)v5 >= v2->m_0) {
            return v4;
        }
        v6 = 0;
        do {
            v5 = v5 + 1;
            *(unsigned long *)(v6 + v4) = *(unsigned long *)(a1->m_18 + v6 + 4);
            v6 = v6 + 4;
        } while ((unsigned long)v5 < v2->m_0);
        return v4;
    }
    return 0;
}
