// @match DestroyAllData__12XInvObjStore
// 0x80076E44, 56 bytes: XInvObjStore::DestroyAllData(void)
struct XInvObjStore;
struct XInvObjStore {
    static void DestroyAllData(void);
    static unsigned long m_pItems;
    static unsigned long m_ItemCount;
};
void EXFree(void *);
void XInvObjStore::DestroyAllData(void) {
    unsigned long v1;
    v1 = XInvObjStore::m_pItems;
    if (v1) {
        EXFree((void *)v1);
    }
    XInvObjStore::m_pItems = 0;
    XInvObjStore::m_ItemCount = 0;
}
