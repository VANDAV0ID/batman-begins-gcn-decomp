// @match Draw__10XEffectMng
// 0x8007BEA0, 60 bytes: XEffectMng::Draw(void)
struct EXWnd;
struct XEffectEntityList;
struct XEffectMng;
struct XEffectEntityList {
    void DrawEntities(EXWnd *);
};
struct XEffectMng {
    void Draw(void);
    unsigned long m_0;
    char pad_4[0x30];
    unsigned char m_34;
};
void XEffectMng::Draw(void) {
    EXWnd *v1;
    v1 = (EXWnd *)m_0;
    if (v1 == 0) {
        return;
    }
    if (m_34 == 0) {
        return;
    }
    ((XEffectEntityList *)((char *)this + 4))->DrawEntities(v1);
}
