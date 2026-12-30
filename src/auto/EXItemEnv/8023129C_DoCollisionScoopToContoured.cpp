extern "C" void PSMTX44Identity(char *);
// @match DoCollisionScoopToContoured__C9EXItemEnvR20EXCollisionScoopTempP6EXItem
// 0x8023129C, 252 bytes: EXItemEnv::DoCollisionScoopToContoured(EXCollisionScoopTemp &, EXItem *) const
struct EXCollisionScoopTemp;
struct EXItem;
struct EXItemEnv;
struct EXMatrix;
struct S_EXItemEnv_94;
struct S_l72;
struct S_v1;
struct EXItem {
    void DoItemCollisionScoop(EXMatrix &, EXItem *, EXCollisionScoopTemp &);
    char pad_0[0x160];
    unsigned char m_160;
};
struct EXItemEnv {
    void DoCollisionScoopToContoured(EXCollisionScoopTemp &, EXItem *) const;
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
    unsigned long m_8;
};
extern "C" void PSMTX44Identity(char *);
void EXItemEnv::DoCollisionScoopToContoured(EXCollisionScoopTemp &a1, EXItem *a2) const {
    EXMatrix l8;
    S_v1 *v1;
    EXItem *v2;
    l8 = EXMatrix(1);
    v1 = (S_v1 *)m_94->m_8;
    while (v1) {
        v2 = (EXItem *)v1->m_8;
        if (a2 != v2) {
            if (v2->m_160) {
                v2->DoItemCollisionScoop(l8, a2, a1);
            } else {
                v2->DoItemCollisionScoop(l8, a2, a1);
            }
        }
        v1 = (S_v1 *)v1->m_4;
    }
}
