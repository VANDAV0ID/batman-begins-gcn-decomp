// @match Add__t11EXDataArray2ZP21XItemPhysics_RopeBaseZP21XItemPhysics_RopeBaseP21XItemPhysics_RopeBasei
// 0x8030B7C8, 132 bytes: EXDataArray<XItemPhysics_RopeBase *, XItemPhysics_RopeBase *>::Add(XItemPhysics_RopeBase *, int)
struct XItemPhysics_RopeBase;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<XItemPhysics_RopeBase *, XItemPhysics_RopeBase *> {
    unsigned long Add(XItemPhysics_RopeBase *, int);
    void GrowArray(int);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
    unsigned long m_C;
};
unsigned long EXDataArray<XItemPhysics_RopeBase *, XItemPhysics_RopeBase *>::Add(XItemPhysics_RopeBase *a1, int a2) {
    unsigned long v1;
    long v2;
    long v3;
    long v4;
    long v5;
    long v6;
    v1 = m_8;
    v2 = v1 + a2;
    if (v2 > (long)m_0) {
        GrowArray(v2);
    }
    v3 = 0;
    while (v3 < a2) {
        v4 = m_8 + v3;
        v5 = v4 << 2;
        v3 = v3 + 1;
        *(unsigned long *)(v5 + m_C) = (long)a1;
    }
    v6 = m_8 + a2;
    m_8 = v6;
    return v1;
}
