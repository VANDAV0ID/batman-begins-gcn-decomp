// @match Copy__t11EXDataArray2Z10EXLineInfoZR10EXLineInfoRt11EXDataArray2Z10EXLineInfoZR10EXLineInfo
// 0x8030E004, 88 bytes: EXDataArray<EXLineInfo, EXLineInfo &>::Copy(EXDataArray<EXLineInfo, EXLineInfo &> &)
struct EXLineInfo;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<EXLineInfo, EXLineInfo &> {
    void Copy(EXDataArray<EXLineInfo, EXLineInfo &> &);
    void GrowArray(int);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
    unsigned long m_C;
};
extern "C" void *memcpy(void *, const void *, unsigned int);
void EXDataArray<EXLineInfo, EXLineInfo &>::Copy(EXDataArray<EXLineInfo, EXLineInfo &> &a1) {
    unsigned long v1;
    v1 = a1.m_8;
    if ((long)v1 > (long)m_0) {
        GrowArray(v1);
    }
    memcpy((void *)m_C, (const void *)a1.m_C, v1 << 3);
    m_8 = v1;
}
