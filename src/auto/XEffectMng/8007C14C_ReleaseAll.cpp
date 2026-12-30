// @match ReleaseAll__10XEffectMng
// 0x8007C14C, 60 bytes: XEffectMng::ReleaseAll(void)
struct XEffectEntityList;
struct XEffectMng;
struct XEffectorStack;
struct XEffectEntityList {
    void EmptyList(void);
};
struct XEffectMng {
    void ReleaseAll(void);
    void ReleaseCharList(void);
};
struct XEffectorStack {
    void RemoveAllEffectors(void);
};
void XEffectMng::ReleaseAll(void) {
    ReleaseCharList();
    ((XEffectorStack *)((char *)this + 32))->RemoveAllEffectors();
    ((XEffectEntityList *)((char *)this + 4))->EmptyList();
}
