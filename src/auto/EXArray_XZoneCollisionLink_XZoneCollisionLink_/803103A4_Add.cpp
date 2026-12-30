// @match Add__t7EXArray2Z18XZoneCollisionLinkZR18XZoneCollisionLinkR18XZoneCollisionLink
// 0x803103A4, 56 bytes: EXArray<XZoneCollisionLink, XZoneCollisionLink &>::Add(XZoneCollisionLink &)
struct XZoneCollisionLink;
template <class T0, class T1> struct EXArray;
template <> struct EXArray<XZoneCollisionLink, XZoneCollisionLink &> {
    unsigned long Add(XZoneCollisionLink &);
    void SetAtGrow(int, XZoneCollisionLink &);
    char pad_0[0x8];
    unsigned long m_8;
};
unsigned long EXArray<XZoneCollisionLink, XZoneCollisionLink &>::Add(XZoneCollisionLink &a1) {
    unsigned long v1;
    v1 = m_8;
    SetAtGrow(v1, a1);
    return v1;
}
