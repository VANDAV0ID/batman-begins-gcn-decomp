// @match GetRigidBodyInfo__14XRigidBodyDataUl
// 0x800791DC, 84 bytes: XRigidBodyData::GetRigidBodyInfo(unsigned long)
struct S_v2;
struct XRigidBodyData;
struct S_v2 {
    unsigned long m_0;
};
struct XRigidBodyData {
    static S_v2 *GetRigidBodyInfo(unsigned long);
    static unsigned long m_pData;
    static unsigned long m_Count;
};
S_v2 *XRigidBodyData::GetRigidBodyInfo(unsigned long a1) {
    long v1;
    S_v2 *v2;
    if (a1 == 0 || a1 == -1) {
        return 0;
    }
    v1 = 0;
    if (v1 < (long)XRigidBodyData::m_Count) {
        v2 = (S_v2 *)XRigidBodyData::m_pData;
        while (v1 < (long)XRigidBodyData::m_Count) {
            if (v2->m_0 == a1) {
                return v2;
            }
            v1 = v1 + 1;
            v2 = (S_v2 *)((char *)v2 + 72);
        }
    }
    return 0;
}
