// @match DestroyAllData__20XPhysicsMaterialData
// 0x80078DA8, 56 bytes: XPhysicsMaterialData::DestroyAllData(void)
struct XPhysicsMaterialData;
struct XPhysicsMaterialData {
    static void DestroyAllData(void);
    static unsigned long m_pData;
    static unsigned long m_Count;
};
void EXFree(void *);
void XPhysicsMaterialData::DestroyAllData(void) {
    unsigned long v1;
    v1 = XPhysicsMaterialData::m_pData;
    if (v1) {
        EXFree((void *)v1);
    }
    XPhysicsMaterialData::m_pData = 0;
    XPhysicsMaterialData::m_Count = 0;
}
