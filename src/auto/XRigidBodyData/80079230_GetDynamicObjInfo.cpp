// @match GetDynamicObjInfo__14XRigidBodyDataUl
// 0x80079230, 84 bytes: XRigidBodyData::GetDynamicObjInfo(unsigned long)
struct S_v2;
struct XRigidBodyData;
struct S_v2 {
    unsigned long m_0;
};
struct XRigidBodyData {
    static S_v2 *GetDynamicObjInfo(unsigned long);
    static unsigned long m_pDynData;
    static unsigned long m_DynCount;
};
S_v2 *XRigidBodyData::GetDynamicObjInfo(unsigned long a1) {
    long v1;
    S_v2 *v2;
    if (a1 == 0 || a1 == -1) {
        return 0;
    }
    v1 = 0;
    if (v1 < (long)XRigidBodyData::m_DynCount) {
        v2 = (S_v2 *)XRigidBodyData::m_pDynData;
        while (v1 < (long)XRigidBodyData::m_DynCount) {
            if (v2->m_0 == a1) {
                return v2;
            }
            v1 = v1 + 1;
            v2 = (S_v2 *)((char *)v2 + 16);
        }
    }
    return 0;
}
