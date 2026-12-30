// @match SetEffectData__10XVisHudObjP12XVisBaseDatal
// 0x80065A1C, 88 bytes: XVisHudObj::SetEffectData(XVisBaseData *, long)
struct S_v1;
struct XVisBaseData;
struct XVisHudObj;
struct S_v1_base {
    virtual void vf_008(long);
};
struct S_v1 : S_v1_base {
};
struct XVisHudObj {
    void SetEffectData(XVisBaseData *, long);
    char pad_0[0x6C];
    XVisBaseData *m_6C;
    unsigned long m_70;
};
void XVisHudObj::SetEffectData(XVisBaseData *a1, long a2) {
    S_v1 *v1;
    v1 = (S_v1 *)m_6C;
    if (v1) {
        v1->vf_008(3);
    }
    m_6C = a1;
    m_70 = a2;
}
