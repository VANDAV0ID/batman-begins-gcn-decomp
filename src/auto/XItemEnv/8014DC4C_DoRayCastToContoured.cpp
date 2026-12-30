extern "C" void PSMTX44Identity(char *);
// @match DoRayCastToContoured__8XItemEnvR13EXRayCastTempP5XItem
// 0x8014DC4C, 216 bytes: XItemEnv::DoRayCastToContoured(EXRayCastTemp &, XItem *)
struct EXItem;
struct EXMatrix;
struct EXRayCastTemp;
struct S_XItemEnv_94;
struct S_l72;
struct S_v1;
struct XItem;
struct XItemEnv;
struct EXItem {
    void DoItemRayCast(EXMatrix &, EXRayCastTemp &);
};
struct EXMatrix {
    EXMatrix(void) {}
    EXMatrix(int) { PSMTX44Identity((char *)this); }
    long m_0[16];
};
struct S_XItemEnv_94 {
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
struct XItemEnv {
    void DoRayCastToContoured(EXRayCastTemp &, XItem *);
    char pad_0[0x94];
    S_XItemEnv_94 *m_94;
};
extern "C" void PSMTX44Identity(char *);
void XItemEnv::DoRayCastToContoured(EXRayCastTemp &a1, XItem *a2) {
    EXMatrix l8;
    S_v1 *v1;
    EXItem *v2;
    l8 = EXMatrix(1);
    v1 = (S_v1 *)m_94->m_8;
    while (v1) {
        v2 = (EXItem *)v1->m_8;
        if ((char *)v2 != (char *)a2) {
            v2->DoItemRayCast(l8, a1);
        }
        v1 = (S_v1 *)v1->m_4;
    }
}
