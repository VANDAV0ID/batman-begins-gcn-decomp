// @match Delete_Collision__FP11EXGeoEntity
// 0x80290F8C, 112 bytes: Delete_Collision(EXGeoEntity *)
struct EXGeoEntity;
struct EXGeoEntity {
    char pad_0[0x70];
    unsigned long m_70;
    unsigned long m_74;
};
void EXAllocSetCacheDel(void *, unsigned short, unsigned short, void **);
void Delete_Collision(EXGeoEntity *a1) {
    unsigned long v1;
    unsigned long v2;
    v1 = a1->m_70;
    if (v1) {
        EXAllocSetCacheDel((void *)v1, 1, 0, 0);
        a1->m_70 = 0;
    }
    v2 = a1->m_74;
    if (v2 == 0) {
        return;
    }
    EXAllocSetCacheDel((void *)v2, 1, 0, 0);
    a1->m_74 = 0;
}
