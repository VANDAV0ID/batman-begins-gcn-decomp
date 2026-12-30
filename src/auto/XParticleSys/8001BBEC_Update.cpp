// @match Update__12XParticleSysP14EXItemAnimator
// 0x8001BBEC, 88 bytes: XParticleSys::Update(EXItemAnimator *)
struct EXItemAnimator;
struct XParticleSys;
struct XParticleSys {
    void Update(EXItemAnimator *);
    char pad_0[0x2F8];
    short m_2F8;
    short m_2FA;
    short m_2FC;
};
void XParticleSys::Update(EXItemAnimator *a1) {
    short v1;
    unsigned long v2;
    v1 = m_2FA;
    if (v1 >= 0) {
        v2 = *(unsigned long *)((v1 << 2) + *(unsigned long *)((char *)this + m_2FC) + -4);
    } else {
        v2 = *(unsigned long *)((char *)this + 764);
    }
    ((void (*)(long))v2)((long)((char *)this + m_2F8));
}
