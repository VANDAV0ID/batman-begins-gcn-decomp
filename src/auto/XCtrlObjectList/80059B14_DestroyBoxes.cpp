// @match DestroyBoxes__15XCtrlObjectList
// 0x80059B14, 172 bytes: XCtrlObjectList::DestroyBoxes(void)
struct S_v1;
struct S_v2;
struct XChildList;
struct XCtrlObjectList;
struct S_v2_base {
    char pad_0[0x64];
    virtual void vf_008(long);
};
struct S_v2 : S_v2_base {
};
struct XChildList {
    void RemoveAllChildren(void);
};
struct XCtrlObjectList {
    void DestroyBoxes(void);
    void InitSmoothScrollVars(void);
    char pad_0[0x74];
    unsigned long m_74;
    unsigned long m_78;
    char pad_7C[0x18];
    unsigned long m_94;
    char pad_98[0x68];
    unsigned long m_100;
};
void EXFree(void *);
void XCtrlObjectList::DestroyBoxes(void) {
    S_v1 *v1;
    S_v2 *v2;
    if (m_74 == 0) {
        return;
    }
    ((XChildList *)((char *)this + 56))->RemoveAllChildren();
    v1 = (S_v1 *)m_74;
    if (v1) {
        v2 = (S_v2 *)((char *)v1 + *(unsigned long *)((char *)v1 + -8) * 708);
        while ((long)m_74 != (long)v2) {
            v2 = (S_v2 *)((char *)v2 + -708);
            v2->vf_008(0);
        }
        EXFree((void *)(m_74 + -8));
    }
    m_74 = 0;
    m_78 = 0;
    m_100 = 0;
    m_94 = 0;
    InitSmoothScrollVars();
}
