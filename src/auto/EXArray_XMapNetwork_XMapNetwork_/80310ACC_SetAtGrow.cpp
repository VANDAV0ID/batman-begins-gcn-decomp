// @match SetAtGrow__t7EXArray2Z11XMapNetworkZR11XMapNetworkiR11XMapNetwork
// 0x80310ACC, 112 bytes: EXArray<XMapNetwork, XMapNetwork &>::SetAtGrow(int, XMapNetwork &)
struct XMapNetwork;
struct XZoneNetwork;
template <class T0, class T1> struct EXArray;
template <class T0, class T1> struct EXDataArray;
template <> struct EXArray<XMapNetwork, XMapNetwork &> {
    void SetAtGrow(int, XMapNetwork &);
    void SetSize(int, int);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
template <> struct EXDataArray<XZoneNetwork *, XZoneNetwork *> {
    void Copy(EXDataArray<XZoneNetwork *, XZoneNetwork *> &);
    char pad_0[0x10];
    unsigned char m_10;
};
struct XMapNetwork {
    char pad_0[0x10];
    unsigned char m_10;
};
void EXArray<XMapNetwork, XMapNetwork &>::SetAtGrow(int a1, XMapNetwork &a2) {
    EXDataArray<XZoneNetwork *, XZoneNetwork *> *v1;
    if (a1 >= (long)m_8) {
        SetSize(a1 + 1, -1);
    }
    v1 = (EXDataArray<XZoneNetwork *, XZoneNetwork *> *)(a1 * 20 + m_C);
    if ((char *)&a2 != (char *)v1) {
        v1->Copy(*(EXDataArray<XZoneNetwork *, XZoneNetwork *> *)&a2);
    }
    v1->m_10 = a2.m_10;
}
