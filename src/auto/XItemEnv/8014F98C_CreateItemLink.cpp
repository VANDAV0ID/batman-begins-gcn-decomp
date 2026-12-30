// @match CreateItemLink__8XItemEnvP5XItemT1
// 0x8014F98C, 92 bytes: XItemEnv::CreateItemLink(XItem *, XItem *)
struct EXDList;
struct EXDListItem;
struct S_v1;
struct XItem;
struct XItemEnv;
struct EXDList {
    void AddTail(EXDListItem *);
};
struct S_v1 {
    char pad_0[0x8];
    XItem *m_8;
    XItem *m_C;
    unsigned long m_10;
};
struct XItemEnv {
    void CreateItemLink(XItem *, XItem *);
};
long _EXAlloc(unsigned int, unsigned long);
void XItemEnv::CreateItemLink(XItem *a1, XItem *a2) {
    S_v1 *v1;
    v1 = (S_v1 *)_EXAlloc(20, 0);
    v1->m_8 = a1;
    v1->m_C = a2;
    v1->m_10 = 1;
    ((EXDList *)((char *)this + 184))->AddTail((EXDListItem *)v1);
}
