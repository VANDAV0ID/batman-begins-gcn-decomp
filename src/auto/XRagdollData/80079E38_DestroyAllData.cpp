// @match DestroyAllData__12XRagdollData
// 0x80079E38, 56 bytes: XRagdollData::DestroyAllData(void)
struct XRagdollData;
struct XRagdollData {
    static void DestroyAllData(void);
    static unsigned long m_pData;
    static unsigned long m_Count;
};
void EXFree(void *);
void XRagdollData::DestroyAllData(void) {
    unsigned long v1;
    v1 = XRagdollData::m_pData;
    if (v1) {
        EXFree((void *)v1);
    }
    XRagdollData::m_pData = 0;
    XRagdollData::m_Count = 0;
}
