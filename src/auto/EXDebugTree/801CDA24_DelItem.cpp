// @match DelItem__11EXDebugTreeUl
// 0x801CDA24, 80 bytes: EXDebugTree::DelItem(unsigned long)
struct EXDebugTree;
struct EXDebugTreeItem;
struct S_v1;
struct EXDebugTree_base {
    char pad_0[0x28];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(EXDebugTreeItem *);
};
struct EXDebugTree : EXDebugTree_base {
    void DelItem(unsigned long);
};
struct S_v1 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
void EXDebugTree::DelItem(unsigned long a1) {
    S_v1 *v1;
    if (a1 == 0) {
        return;
    }
    v1 = (S_v1 *)((char *)this + 20);
    if (a1 >= v1->m_8) {
        return;
    }
    vf_024((EXDebugTreeItem *)(v1->m_C + a1 * 40));
}
