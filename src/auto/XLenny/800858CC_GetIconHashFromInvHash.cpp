// @match GetIconHashFromInvHash__6XLennyUl
// 0x800858CC, 52 bytes: XLenny::GetIconHashFromInvHash(unsigned long)
struct S_v1;
struct XInvObjStore;
struct XLenny;
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
};
struct XInvObjStore {
    static long GetInventoryObject(unsigned long);
};
struct XLenny {
    static unsigned long GetIconHashFromInvHash(unsigned long);
};
unsigned long XLenny::GetIconHashFromInvHash(unsigned long a1) {
    S_v1 *v1;
    v1 = (S_v1 *)XInvObjStore::GetInventoryObject(a1);
    if (v1) {
        return v1->m_4;
    }
    return 0;
}
