// @match InitForLevel__11XTextHudObjUc
// 0x8005AACC, 88 bytes: XTextHudObj::InitForLevel(unsigned char)
struct XEffectEntityList;
struct XEffectMng;
struct XEffectorStack;
struct XString;
struct XTextHudObj;
struct XEffectEntityList {
    long SetListLength(long);
};
struct XEffectMng {
    long SetCharacterBuffer(long);
};
struct XEffectorStack {
    long SetStackSize(long);
};
struct XString {
    long SetBufferSize(long);
};
struct XTextHudObj {
    void InitForLevel(unsigned char);
};
void XTextHudObj::InitForLevel(unsigned char a1) {
    ((XEffectMng *)((char *)this + 108))->SetCharacterBuffer(900);
    ((XEffectEntityList *)((char *)this + 112))->SetListLength(950);
    ((XEffectorStack *)((char *)this + 140))->SetStackSize(30);
    ((XString *)((char *)this + 56))->SetBufferSize(1200);
}
