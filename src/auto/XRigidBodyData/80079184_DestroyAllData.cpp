// @match DestroyAllData__14XRigidBodyData
// 0x80079184, 88 bytes: XRigidBodyData::DestroyAllData(void)
struct XRigidBodyData;
struct XRigidBodyData {
    static void DestroyAllData(void);
    static unsigned long m_pData;
    static unsigned long m_pDynData;
    static unsigned long m_Count;
    static unsigned long m_DynCount;
};
void EXFree(void *);
void XRigidBodyData::DestroyAllData(void) {
    unsigned long v1;
    unsigned long v2;
    v1 = XRigidBodyData::m_pData;
    if (v1) {
        EXFree((void *)v1);
    }
    XRigidBodyData::m_pData = 0;
    XRigidBodyData::m_Count = 0;
    v2 = XRigidBodyData::m_pDynData;
    if (v2) {
        EXFree((void *)v2);
    }
    XRigidBodyData::m_pDynData = 0;
    XRigidBodyData::m_DynCount = 0;
}
