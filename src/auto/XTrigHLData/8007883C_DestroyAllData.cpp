// @match DestroyAllData__11XTrigHLData
// 0x8007883C, 56 bytes: XTrigHLData::DestroyAllData(void)
struct XTrigHLData;
struct XTrigHLData {
    static void DestroyAllData(void);
    static unsigned long m_pData;
    static unsigned long m_Count;
};
void EXFree(void *);
void XTrigHLData::DestroyAllData(void) {
    unsigned long v1;
    v1 = XTrigHLData::m_pData;
    if (v1) {
        EXFree((void *)v1);
    }
    XTrigHLData::m_pData = 0;
    XTrigHLData::m_Count = 0;
}
