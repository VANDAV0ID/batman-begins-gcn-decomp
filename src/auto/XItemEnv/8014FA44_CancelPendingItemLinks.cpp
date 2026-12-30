// @match CancelPendingItemLinks__8XItemEnvP5XItem
// 0x8014FA44, 132 bytes: XItemEnv::CancelPendingItemLinks(XItem *)
struct EXDList;
struct EXDListItem;
struct S_v1;
struct XItem;
struct XItemEnv;
struct EXDList {
    void Remove(EXDListItem *);
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
    unsigned long m_10;
};
struct XItemEnv {
    void CancelPendingItemLinks(XItem *);
    char pad_0[0xB8];
    unsigned long m_B8;
};
void EXFree(void *);
void XItemEnv::CancelPendingItemLinks(XItem *a1) {
    S_v1 *v1;
    unsigned long v2;
    v1 = (S_v1 *)m_B8;
    if (v1 == 0) {
        return;
    }
    do {
        v2 = v1->m_4;
        if (v1->m_10 == 1 && ((long)v1->m_8 == (long)a1 || (long)v1->m_C == (long)a1)) {
            ((EXDList *)((char *)this + 184))->Remove((EXDListItem *)v1);
            if (v1) {
                EXFree((void *)v1);
            }
        }
        v1 = (S_v1 *)v2;
    } while (v1);
}
