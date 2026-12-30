// @match Copy__t11EXDataArray2Z10EXFILEINFOZR10EXFILEINFORt11EXDataArray2Z10EXFILEINFOZR10EXFILEINFO
// 0x803122A0, 88 bytes: EXDataArray<EXFILEINFO, EXFILEINFO &>::Copy(EXDataArray<EXFILEINFO, EXFILEINFO &> &)
struct EXFILEINFO;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<EXFILEINFO, EXFILEINFO &> {
    void Copy(EXDataArray<EXFILEINFO, EXFILEINFO &> &);
    void GrowArray(int);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
    unsigned long m_C;
};
extern "C" void *memcpy(void *, const void *, unsigned int);
void EXDataArray<EXFILEINFO, EXFILEINFO &>::Copy(EXDataArray<EXFILEINFO, EXFILEINFO &> &a1) {
    unsigned long v1;
    v1 = a1.m_8;
    if ((long)v1 > (long)m_0) {
        GrowArray(v1);
    }
    memcpy((void *)m_C, (const void *)a1.m_C, v1 * 60);
    m_8 = v1;
}
