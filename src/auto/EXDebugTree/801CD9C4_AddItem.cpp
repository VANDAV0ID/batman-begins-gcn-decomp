// @match AddItem__11EXDebugTreePcT1Ul
// 0x801CD9C4, 96 bytes: EXDebugTree::AddItem(char *, char *, unsigned long)
struct EXDebugTree;
struct EXDebugTree_base {
    char pad_0[0x28];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(char *, unsigned long, unsigned long, long);
};
struct EXDebugTree : EXDebugTree_base {
    enum ADD_DUPLICATE_ACTION { ADD_DUPLICATE_ACTION_0 };
    void AddItem(char *, char *, unsigned long);
    long SectionHandle(char *, unsigned long);
};
void EXDebugTree::AddItem(char *a1, char *a2, unsigned long a3) {
    vf_018(a1, SectionHandle(a2, 0), a3, (EXDebugTree::ADD_DUPLICATE_ACTION)0);
}
