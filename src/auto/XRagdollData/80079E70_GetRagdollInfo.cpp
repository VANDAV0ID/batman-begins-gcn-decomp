// @match GetRagdollInfo__12XRagdollDataUl
// 0x80079E70, 76 bytes: XRagdollData::GetRagdollInfo(unsigned long)
struct S_a5;
struct S_i0;
struct XRagdollData;
struct S_a5 {
    long m_0[45];
};
struct S_i0 {
    unsigned long m_0;
    char pad_4[0xB0];
};
struct XRagdollData {
    static unsigned long GetRagdollInfo(unsigned long);
    static unsigned long m_Count;
    static unsigned long m_pData;
};
unsigned long XRagdollData::GetRagdollInfo(unsigned long a1) {
    long v2;
    v2 = 0;
    while (v2 < (long)XRagdollData::m_Count) {
        if (((S_i0 *)XRagdollData::m_pData)[v2].m_0 == a1) {
            return (unsigned long)&((S_a5 *)XRagdollData::m_pData)[v2];
        }
        v2 = v2 + 1;
    }
    return 0;
}
