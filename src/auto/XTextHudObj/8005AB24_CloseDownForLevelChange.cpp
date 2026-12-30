// @match CloseDownForLevelChange__11XTextHudObj
// 0x8005AB24, 104 bytes: XTextHudObj::CloseDownForLevelChange(void)
struct XEffectEntityList;
struct XEffectMng;
struct XEffectorStack;
struct XString;
struct XTextHudObj;
struct XEffectEntityList {
    long SetListLength(long);
};
struct XEffectMng {
    void ReleaseAll(void);
    long SetCharacterBuffer(long);
};
struct XEffectorStack {
    long SetStackSize(long);
};
struct XString {
    void DestroyString(void);
};
struct XTextHudObj {
    void CloseDownForLevelChange(void);
    void ClearCurrentMessage(void);
};
void XTextHudObj::CloseDownForLevelChange(void) {
    ((XEffectMng *)((char *)this + 108))->ReleaseAll();
    ((XEffectMng *)((char *)this + 108))->SetCharacterBuffer(0);
    ((XEffectEntityList *)((char *)this + 112))->SetListLength(0);
    ((XEffectorStack *)((char *)this + 140))->SetStackSize(0);
    ((XString *)((char *)this + 56))->DestroyString();
    ClearCurrentMessage();
}
