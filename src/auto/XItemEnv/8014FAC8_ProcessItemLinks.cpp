// @match ProcessItemLinks__8XItemEnv
// 0x8014FAC8, 100 bytes: XItemEnv::ProcessItemLinks(void)
struct EXDList;
struct EXDListItem;
struct XItemEnv;
struct XItemLinkChange;
struct EXDList {
    void Remove(EXDListItem *);
};
struct XItemEnv {
    void ProcessItemLinks(void);
    char pad_0[0xB8];
    unsigned long m_B8;
};
struct XItemLinkChange {
    void DoChange(void);
    char pad_0[0x4];
    unsigned long m_4;
};
void EXFree(void *);
void XItemEnv::ProcessItemLinks(void) {
    XItemLinkChange *v1;
    unsigned long v2;
    v1 = (XItemLinkChange *)m_B8;
    if (v1 == 0) {
        return;
    }
    do {
        v1->DoChange();
        v2 = v1->m_4;
        ((EXDList *)((char *)this + 184))->Remove((EXDListItem *)v1);
        if (v1) {
            EXFree((void *)v1);
        }
        v1 = (XItemLinkChange *)v2;
    } while (v1);
}
