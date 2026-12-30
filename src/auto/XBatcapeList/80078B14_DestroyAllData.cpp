// @match DestroyAllData__12XBatcapeList
// 0x80078B14, 56 bytes: XBatcapeList::DestroyAllData(void)
struct XBatcapeList;
struct XBatcapeList {
    static void DestroyAllData(void);
    static unsigned long m_pData;
    static unsigned long m_Count;
};
void EXFree(void *);
void XBatcapeList::DestroyAllData(void) {
    unsigned long v1;
    v1 = XBatcapeList::m_pData;
    if (v1) {
        EXFree((void *)v1);
    }
    XBatcapeList::m_pData = 0;
    XBatcapeList::m_Count = 0;
}
