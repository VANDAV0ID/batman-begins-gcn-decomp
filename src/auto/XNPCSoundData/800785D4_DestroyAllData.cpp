// @match DestroyAllData__13XNPCSoundData
// 0x800785D4, 56 bytes: XNPCSoundData::DestroyAllData(void)
struct XNPCSoundData;
struct XNPCSoundData {
    static void DestroyAllData(void);
    static unsigned long m_pData;
    static unsigned long m_Count;
};
void EXFree(void *);
void XNPCSoundData::DestroyAllData(void) {
    unsigned long v1;
    v1 = XNPCSoundData::m_pData;
    if (v1) {
        EXFree((void *)v1);
    }
    XNPCSoundData::m_pData = 0;
    XNPCSoundData::m_Count = 0;
}
