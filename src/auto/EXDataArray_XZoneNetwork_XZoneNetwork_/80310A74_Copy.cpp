// @match Copy__t11EXDataArray2ZP12XZoneNetworkZP12XZoneNetworkRt11EXDataArray2ZP12XZoneNetworkZP12XZoneNetwork
// 0x80310A74, 88 bytes: EXDataArray<XZoneNetwork *, XZoneNetwork *>::Copy(EXDataArray<XZoneNetwork *, XZoneNetwork *> &)
struct XZoneNetwork;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<XZoneNetwork *, XZoneNetwork *> {
    void Copy(EXDataArray<XZoneNetwork *, XZoneNetwork *> &);
    void GrowArray(int);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
    unsigned long m_C;
};
extern "C" void *memcpy(void *, const void *, unsigned int);
void EXDataArray<XZoneNetwork *, XZoneNetwork *>::Copy(EXDataArray<XZoneNetwork *, XZoneNetwork *> &a1) {
    unsigned long v1;
    v1 = a1.m_8;
    if ((long)v1 > (long)m_0) {
        GrowArray(v1);
    }
    memcpy((void *)m_C, (const void *)a1.m_C, v1 << 2);
    m_8 = v1;
}
