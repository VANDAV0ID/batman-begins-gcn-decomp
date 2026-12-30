// @match SetBufferSizes__11XTextHudObjUsUsUsUs
// 0x8005AA6C, 96 bytes: XTextHudObj::SetBufferSizes(unsigned short, unsigned short, unsigned short, unsigned short)
struct XEffectEntityList;
struct XEffectMng;
struct XEffectorStack;
struct XString;
struct XTextHudObj;
struct XEffectEntityList {
    void SetListLength(long);
};
struct XEffectMng {
    void SetCharacterBuffer(long);
};
struct XEffectorStack {
    void SetStackSize(long);
};
struct XString {
    void SetBufferSize(long);
};
struct XTextHudObj {
    void SetBufferSizes(unsigned short, unsigned short, unsigned short, unsigned short);
};
void XTextHudObj::SetBufferSizes(unsigned short a1, unsigned short a2, unsigned short a3, unsigned short a4) {
    ((XEffectMng *)((char *)this + 108))->SetCharacterBuffer(a1);
    ((XEffectEntityList *)((char *)this + 112))->SetListLength(a2);
    ((XEffectorStack *)((char *)this + 140))->SetStackSize(a4);
    ((XString *)((char *)this + 56))->SetBufferSize(a3);
}
