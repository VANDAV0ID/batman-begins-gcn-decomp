// @match EndAllEffectorsAtCurrentPos__10XEffectMng
// 0x8007C290, 40 bytes: XEffectMng::EndAllEffectorsAtCurrentPos(void)
struct XEffectEntityList;
struct XEffectMng;
struct XEffectorStack;
struct XEffectMng {
    void EndAllEffectorsAtCurrentPos(void);
};
struct XEffectorStack {
    void EndAllOpenEffectors(XEffectEntityList *);
};
void XEffectMng::EndAllEffectorsAtCurrentPos(void) {
    ((XEffectorStack *)((char *)this + 32))->EndAllOpenEffectors((XEffectEntityList *)((char *)this + 4));
}
