// @match BreakItemLink__8XItemEnvP5XItemT1
// 0x8014F9E8, 92 bytes: XItemEnv::BreakItemLink(XItem *, XItem *)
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
    void BreakItemLink(XItem *, XItem *);
};
long _EXAlloc(unsigned int, unsigned long);
void XItemEnv::BreakItemLink(XItem *a1, XItem *a2) {
    S_v1 *v1;
    v1 = (S_v1 *)_EXAlloc(20, 0);
    v1->m_8 = a1;
    v1->m_C = a2;
    v1->m_10 = 0;
    ((EXDList *)((char *)this + 184))->AddTail((EXDListItem *)v1);
}
