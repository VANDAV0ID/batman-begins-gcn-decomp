// @match AddEntity__10XEffectMngP13XEffectEntity
// 0x8007BEE4, 36 bytes: XEffectMng::AddEntity(XEffectEntity *)
struct XEffectEntity;
struct XEffectEntityList;
struct XEffectMng;
struct XEffectEntityList {
    void AddEntity(XEffectEntity *);
};
struct XEffectMng {
    void AddEntity(XEffectEntity *);
};
void XEffectMng::AddEntity(XEffectEntity *a1) {
    ((XEffectEntityList *)((char *)this + 4))->AddEntity(a1);
}
