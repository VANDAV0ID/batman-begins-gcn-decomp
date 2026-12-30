extern "C" void PSMTX44Identity(char *);
// @match DoGrabPointToContoured__C9EXItemEnvR15EXGrabPointTemp
// 0x80231468, 204 bytes: EXItemEnv::DoGrabPointToContoured(EXGrabPointTemp &) const
struct EXGrabPointTemp;
struct EXItem;
struct EXItemEnv;
struct EXMatrix;
struct S_EXItemEnv_94;
struct S_l72;
struct S_v1;
struct EXItem {
    void DoItemGrabPoint(EXMatrix &, EXGrabPointTemp &);
};
struct EXItemEnv {
    void DoGrabPointToContoured(EXGrabPointTemp &) const;
    char pad_0[0x94];
    S_EXItemEnv_94 *m_94;
};
struct EXMatrix {
    EXMatrix(void) {}
    EXMatrix(int) { PSMTX44Identity((char *)this); }
    long m_0[16];
};
struct S_EXItemEnv_94 {
    char pad_0[0x8];
    unsigned long m_8;
};
struct S_l72 {
    long m_0[16];
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    EXItem *m_8;
};
extern "C" void PSMTX44Identity(char *);
void EXItemEnv::DoGrabPointToContoured(EXGrabPointTemp &a1) const {
    EXMatrix l8;
    S_v1 *v1;
    l8 = EXMatrix(1);
    v1 = (S_v1 *)m_94->m_8;
    while (v1) {
        v1->m_8->DoItemGrabPoint(l8, a1);
        v1 = (S_v1 *)v1->m_4;
    }
}
