// @match AddEntity__17XEffectEntityListP13XEffectEntity
// 0x8007B1F0, 80 bytes: XEffectEntityList::AddEntity(XEffectEntity *)
struct XEffectEntity;
struct XEffectEntityList;
struct XEffectEntityList {
    long AddEntity(XEffectEntity *);
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
};
long XEffectEntityList::AddEntity(XEffectEntity *a1) {
    unsigned long v1;
    unsigned long v2;
    v1 = m_0;
    if (v1 == 0) {
        return 0;
    }
    v2 = m_8;
    if ((long)v2 >= (long)(m_4 + -1)) {
        return 0;
    }
    ((unsigned long *)v1)[v2] = (long)a1;
    m_8 += 1;
    return 1;
}
