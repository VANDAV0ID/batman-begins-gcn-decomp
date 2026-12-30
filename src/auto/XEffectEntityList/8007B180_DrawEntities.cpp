// @match DrawEntities__17XEffectEntityListP5EXWnd
// 0x8007B180, 112 bytes: XEffectEntityList::DrawEntities(EXWnd *)
struct EXWnd;
struct XEffectEntity;
struct XEffectEntityList;
struct XEffectEntity {
    void BaseEntityDraw(EXWnd *);
};
struct XEffectEntityList {
    void DrawEntities(EXWnd *);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
};
void XEffectEntityList::DrawEntities(EXWnd *a1) {
    unsigned long v1;
    long v2;
    long v3;
    unsigned long v4;
    XEffectEntity *v5;
    if (m_0 == 0) {
        return;
    }
    v1 = m_8;
    v2 = 0;
    if (v2 >= (long)v1) {
        return;
    }
    v3 = 0;
    do {
        v4 = m_0;
        v2 = v2 + 1;
        v5 = (XEffectEntity *)*(unsigned long *)(v3 + v4);
        v3 = v3 + 4;
        v5->BaseEntityDraw(a1);
    } while (v2 < (long)m_8);
}
