// @match GetPhysicsMaterial__20XPhysicsMaterialDataUl
// 0x80078DE0, 84 bytes: XPhysicsMaterialData::GetPhysicsMaterial(unsigned long)
struct S_v2;
struct XPhysicsMaterialData;
struct S_v2 {
    unsigned long m_0;
};
struct XPhysicsMaterialData {
    static S_v2 *GetPhysicsMaterial(unsigned long);
    static unsigned long m_pData;
    static unsigned long m_Count;
};
S_v2 *XPhysicsMaterialData::GetPhysicsMaterial(unsigned long a1) {
    long v1;
    S_v2 *v2;
    if (a1 == 0 || a1 == -1) {
        return 0;
    }
    v1 = 0;
    if (v1 < (long)XPhysicsMaterialData::m_Count) {
        v2 = (S_v2 *)XPhysicsMaterialData::m_pData;
        while (v1 < (long)XPhysicsMaterialData::m_Count) {
            if (v2->m_0 == a1) {
                return v2;
            }
            v1 = v1 + 1;
            v2 = (S_v2 *)((char *)v2 + 36);
        }
    }
    return 0;
}
