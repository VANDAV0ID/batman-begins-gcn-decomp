// @match Add__t7EXArray2Z11XMapNetworkZR11XMapNetworkR11XMapNetwork
// 0x80310B3C, 56 bytes: EXArray<XMapNetwork, XMapNetwork &>::Add(XMapNetwork &)
struct XMapNetwork;
template <class T0, class T1> struct EXArray;
template <> struct EXArray<XMapNetwork, XMapNetwork &> {
    unsigned long Add(XMapNetwork &);
    void SetAtGrow(int, XMapNetwork &);
    char pad_0[0x8];
    unsigned long m_8;
};
unsigned long EXArray<XMapNetwork, XMapNetwork &>::Add(XMapNetwork &a1) {
    unsigned long v1;
    v1 = m_8;
    SetAtGrow(v1, a1);
    return v1;
}
