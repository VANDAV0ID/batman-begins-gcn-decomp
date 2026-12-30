// @match DoEvent_RefreshCollisionSpheres__23XItemHandler_BaseScript
// 0x801731F8, 104 bytes: XItemHandler_BaseScript::DoEvent_RefreshCollisionSpheres(void)
struct XDatumCache;
struct XItem;
struct XItemHandler_BaseScript;
struct XDatumCache {
    void Invalidate(void);
    void ForceRefreshCollisionBoundDatum(XItem *);
    char pad_0[0x7D];
    unsigned char m_7D;
};
struct XItemHandler_BaseScript {
    long DoEvent_RefreshCollisionSpheres(void);
    XItem *m_0;
    char pad_4[0x3CC];
    unsigned long m_3D0;
};
long XItemHandler_BaseScript::DoEvent_RefreshCollisionSpheres(void) {
    XDatumCache *v1;
    unsigned long v2;
    v1 = (XDatumCache *)((char *)this + 8);
    v1->Invalidate();
    v1->ForceRefreshCollisionBoundDatum(m_0);
    if (v1->m_7D) {
        v2 = m_3D0 | 2;
    } else {
        v2 = m_3D0 & -3;
    }
    m_3D0 = v2;
    return 0;
}
