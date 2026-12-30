// @match GetScriptHC__19XItemHandler_PickupUlRUl
// 0x801A318C, 96 bytes: XItemHandler_Pickup::GetScriptHC(unsigned long, unsigned long &)
struct S_v1;
struct XInvObjStore;
struct XItemHandler_Pickup;
struct S_v1 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct XInvObjStore {
    static long GetInventoryObject(unsigned long);
};
struct XItemHandler_Pickup {
    static unsigned long GetScriptHC(unsigned long, unsigned long &);
};
unsigned long XItemHandler_Pickup::GetScriptHC(unsigned long a1, unsigned long &a2) {
    S_v1 *v1;
    *(unsigned long *)(char *)&a2 = 0x1090003;
    if (a1) {
        v1 = (S_v1 *)XInvObjStore::GetInventoryObject(a1);
        if (v1) {
            *(unsigned long *)(char *)&a2 = v1->m_C;
            return v1->m_8;
        }
    }
    return 0x40000BD;
}
