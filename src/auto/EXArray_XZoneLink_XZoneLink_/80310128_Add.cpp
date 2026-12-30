// @match Add__t7EXArray2Z9XZoneLinkZR9XZoneLinkR9XZoneLink
// 0x80310128, 56 bytes: EXArray<XZoneLink, XZoneLink &>::Add(XZoneLink &)
struct XZoneLink;
template <class T0, class T1> struct EXArray;
template <> struct EXArray<XZoneLink, XZoneLink &> {
    unsigned long Add(XZoneLink &);
    void SetAtGrow(int, XZoneLink &);
    char pad_0[0x8];
    unsigned long m_8;
};
unsigned long EXArray<XZoneLink, XZoneLink &>::Add(XZoneLink &a1) {
    unsigned long v1;
    v1 = m_8;
    SetAtGrow(v1, a1);
    return v1;
}
