// @match Update__10XEffectMng
// 0x8007BE68, 56 bytes: XEffectMng::Update(void)
struct XEffectMng;
struct XEffectorStack;
struct XEffectMng {
    long Update(void);
    char pad_0[0x34];
    unsigned char m_34;
};
struct XEffectorStack {
    long Update(void);
};
long XEffectMng::Update(void) {
    if (m_34 == 0) {
        return 0;
    }
    return ((XEffectorStack *)((char *)this + 32))->Update();
}
