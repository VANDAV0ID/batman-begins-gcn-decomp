// @match DestroyAllData__13XPhysicsSound
// 0x80079A94, 56 bytes: XPhysicsSound::DestroyAllData(void)
struct XPhysicsSound;
struct XPhysicsSound {
    static void DestroyAllData(void);
    static unsigned long m_pData;
    static unsigned long m_Count;
};
void EXFree(void *);
void XPhysicsSound::DestroyAllData(void) {
    unsigned long v1;
    v1 = XPhysicsSound::m_pData;
    if (v1) {
        EXFree((void *)v1);
    }
    XPhysicsSound::m_pData = 0;
    XPhysicsSound::m_Count = 0;
}
