// @match ProcessToBeDeleted__15XDynamicCmdList
// 0x800A88C8, 176 bytes: XDynamicCmdList::ProcessToBeDeleted(void)
struct S_v5;
struct XDynamicCmdBase;
struct XDynamicCmdList;
template <class T0, class T1> struct EXArray;
inline signed char IsSet(unsigned long v, unsigned long f) { return (v & f) != 0; }
template <> struct EXArray<XDynamicCmdBase *, XDynamicCmdBase *> {
    void RemoveAt(int, int);
};
struct S_v5_base {
    char pad_0[0x4];
    unsigned long m_4;
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(void);
    virtual ~S_v5_base(void);
};
struct S_v5 : S_v5_base {
};
struct XDynamicCmdList {
    void ProcessToBeDeleted(void);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
void XDynamicCmdList::ProcessToBeDeleted(void) {
    long v1;
    long v2;
    long v3;
    S_v5 *v5;
    v1 = 0;
    if (v1 >= (long)m_8) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v5 = (S_v5 *)*(unsigned long *)(m_C + v3);
        if (IsSet(v5->m_4, 4096)) {
            delete v5;
            *(unsigned long *)(m_C + v3) = v2;
            ((EXArray<XDynamicCmdBase *, XDynamicCmdBase *> *)this)->RemoveAt(v1, 1);
        } else {
            v3 = v3 + 4;
            v1 = v1 + 1;
        }
    } while (v1 < (long)m_8);
}
